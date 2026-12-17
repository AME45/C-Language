/*
问题描述
编写一个程序实现就医管理。在病人就医过程中,主要发生三件事：
（1）预检，分科室，挂号。不同科室都就是从1号开始挂号。如,内科1号,外科1号，眼科1号等；
（2）病人到达诊室，将病历本交给护士，排到等待队列中候诊，不同科室，不同队列。
（3）护士从等待队列中取出一位病人得病历，该病人进入诊室就诊。
功能要求 
（1）挂号预检，分科室，生成就诊号；
（2）排队输入病人得到就诊号，加入到不同科室的病人排队队列中；
（3）就诊病人排队队列中最前面的病人就诊，并将其从队列中删除；
（4）查询排队病人从队首到队尾的病历号；
（5）下班退出运行；
*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_DEPARTMENTS 5 // 最大科室数量
#define QUEUE_SIZE 20 // 每个科室队列的最大病人容量
#define MAX_NAME_LENGTH 50//最大病人名字长度 

typedef struct {					//病人信息 
    char name[MAX_NAME_LENGTH];   
    int id;
} Patient;

typedef struct Queue {				//科室的病人队列信息 
    Patient patients[QUEUE_SIZE];
    int front, rear, count;											//队列     
} Queue;

typedef struct Department {			//科室信息 
    char name[MAX_NAME_LENGTH];		//科室名字 
    Queue queue;					//病人队列 
    int ticketCounter;				//为每位新挂号的患者分配就诊号
} Department;


void initQueue(Queue *q) {		//队列初始化 
    q->front = 0;
    q->rear = -1;
    q->count = 0;
}

Department departments[MAX_DEPARTMENTS];		//科室初始化 
int departmentCount = 0;
void initDepartments() {
    strcpy(departments[0].name, "内科");	//departments[0].name = "内科"； 
    strcpy(departments[1].name, "外科");
    strcpy(departments[2].name, "眼科");
    strcpy(departments[3].name, "牙科");
    strcpy(departments[4].name, "皮肤科");

    for (int i = 0; i < MAX_DEPARTMENTS; ++i) {
        initQueue(&departments[i].queue);
        departments[i].ticketCounter = 1;
    }
    departmentCount = MAX_DEPARTMENTS;
}


int isFull(Queue *q) {		//判满 
    return q->count == QUEUE_SIZE;
}
	
int isEmpty(Queue *q) {		//判空 
    return q->count == 0;
}

int enqueue(Queue *q, Patient patient) {		//进队 
    if (!isFull(q)) {
        q->rear = (q->rear + 1) % QUEUE_SIZE;//循环队列 
        q->patients[q->rear] = patient;
        q->count++;
        return 1;
    } else {
        printf("队列已满！\n");
    	return 0;
    }
}

Patient dequeue(Queue *q) {		//出队 
    if (!isEmpty(q)) {
        Patient p = q->patients[q->front];
        q->front = (q->front + 1) % QUEUE_SIZE;
        q->count--;
        return p;
    } else {
        Patient empty = {"", -1};
        printf("队列为空！\n");
        return empty;
    }
}

void printQueue(Queue *q) {		/*打印病人信息 ，这个函数遍历队列，打印每个病人的病历号和姓名。如
								果队列为空，则打印一条消息*/
    if (isEmpty(q)) {
        printf("队列为空。\n");
        return;
    }
    int tempFront = q->front;//创建一个局部变量 tempFront，并将其初始化为当前队列的前端索引值，以便在后续的操作中使用，而不改变原始的 q->front
    for (int i = 0; i < q->count; i++) {
        printf("病历号: %d, 姓名: %s\n", q->patients[tempFront].id, q->patients[tempFront].name);
        /*q->patients[tempFront].id：这是在访问 patients 
		数组中索引为 tempFront 的患者结构体的 id 成员。
		也就是说，我们是在获取当前患者（位于 tempFront 位置）的病历号。
		q->patients[tempFront].name：同理，这是获取当前患者
		（位于 tempFront 位置）的 name 成员，即姓名。
		*/
        tempFront = (tempFront + 1) % QUEUE_SIZE;
        /*加一操作 tempFront + 1：这是为了让 
		tempFront 指向队列中的下一个患者。因为队列是循环使用的，所以当 tempFront 
		增加到 QUEUE_SIZE 时，再加一就会超出数组的范围。
		取模  % QUEUE_SIZE：这个操作确保 tempFront 在增加到 QUEUE_SIZE 时，会回到0。例如，
		如果 QUEUE_SIZE 是20，tempFront 从19加1后变成20，取模后 tempFront 就变成0，这样就形成了一个循环。
		所以，tempFront = (tempFront + 1) % QUEUE_SIZE; 这行代码的作用是将 tempFront 向前移动一位，
		但如果已经到达队列的末尾，就会回到队列的开头，从而实现队列的循环遍历。*/
    }
}

void registerPatient(char *departmentName, char *patientName) {		//病人登记 
    for (int i = 0; i < departmentCount; i++) {		
        if (strcmp(departments[i].name, departmentName) == 0) {
            Patient newPatient;
            strcpy(newPatient.name, patientName);
            newPatient.id = departments[i].ticketCounter++;
            if(enqueue(&departments[i].queue, newPatient))
            	printf("挂号成功！%s %s %d号\n", departmentName, patientName, newPatient.id);
            return;
        }
    }
    printf("未找到该科室，请检查输入。\n");
}

void treatPatient(char *departmentName) {		//诊疗 
    for (int i = 0; i < departmentCount; i++) {
        if (strcmp(departments[i].name, departmentName) == 0) {
            Patient treatedPatient = dequeue(&departments[i].queue);
            if (treatedPatient.id != -1) {
                printf("正在为%s科室的患者%s诊治。\n", departmentName, treatedPatient.name);
            }
            return;
        }
    }
    printf("未找到该科室，请检查输入。\n");
}

void listPatientsInQueue(char *departmentName) {		//打印病人信息 
    for (int i = 0; i < departmentCount; i++) {
        if (strcmp(departments[i].name, departmentName) == 0) {
            printf("%s科室候诊队列:\n", departmentName);
            printQueue(&departments[i].queue);
            /*printQueue 是一个独立的函数，用于打印任意一个队列中的病人信息。
		在 listPatientsInQueue 中，通过遍历科室数组找到指定科室后，传入该科室的队列指针给 printQueue，
		实现打印特定科室的病人信息。
		使用局部变量 tempFront 保持了函数的通用性和队列状态的稳定性。*/
            return;
        }
    }
    printf("未找到该科室，请检查输入。\n");
}






void mainMenu() {			//菜单 
    int choice;
    char departmentName[MAX_NAME_LENGTH], patientName[MAX_NAME_LENGTH];
	printf("*************************************\n");
  	printf("请选择操作:\n");
    printf("1. 挂号预检\n");
    printf("2. 开始就诊\n");
    printf("3. 查询病人\n");
    printf("4. 下班退出\n");
    printf("*************************************\n");
    printf("选择: ");
    while (1) {
      
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("请输入科室名称和患者姓名（格式：科室 患者名）: ");    //登记病人 
                scanf("%s %s", departmentName, patientName);
                registerPatient(departmentName, patientName);
                break;
            case 2:															//治疗病人 
                printf("请输入科室名称: ");
                scanf("%s", departmentName);
                treatPatient(departmentName);
                break;
            case 3:															//查询病人 
                printf("请输入科室名称: ");
                scanf("%s", departmentName);
                listPatientsInQueue(departmentName);
                break;
            case 4:
                printf("系统关闭中...\n");
                return;
            default:
                printf("无效的选择，请重新输入。\n");
        }
    }
}





int main() {		//主函数 
    initDepartments();	//调用科室 
    mainMenu();		//调用菜单 
    return 0;
}
