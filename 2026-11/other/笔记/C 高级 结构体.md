
## 一、定义格式

```c
struct 结构体名
{
    数据类型  成员变量1;
    数据类型  成员变量2;
};
```

## 二、结构体变量

### 格式
```c
struct 结构体名 变量名;
```

### 三种定义方式

#### 1. 先定义结构体，再定义变量（最常用）
```c
struct student
{
    int id;
    char name[20];
};
struct student s1;
```

#### 2. 定义结构体的同时定义变量
```c
struct student
{
    int id;
    char name[20];
} s1;
```

#### 3. 缺省结构体名定义变量
```c
struct
{
    int id;
    char name[20];
} s1;
```

## 三、赋值

### 1. 定义时直接初始化
```c
struct student s1 = {1001, "张三", 90};
```

### 2. 先定义，再给成员赋值
```c
struct student s1;
s1.id = 1001;
strcpy(s1.name, "张三");
s1.score = 90;
```

### 3. 用另一个变量整体赋值
```c
struct student s2;
s2 = s1;     
```


## 四、访问

用 `.` 访问：

```c
结构体变量名.成员变量
```

## 五、结构体数组

### 格式

#### 1. 定义结构体的同时定义数组
```c
struct student
{
    int id;
    char name[20];
} stu[3];
```

#### 2. 先定义结构体，再定义数组
```c
struct student
{
    int id;
    char name[20];
};
struct student stu[3];
```

### 赋值

#### 1. 定义时初始化
```c
struct student stu[2] = {
    {1001, "张三", 90},
    {1002, "李四", 85}
};
```

#### 2. 先定义数组，再逐个元素赋值
```c
stu[0].id = 1001;
strcpy(stu[0].name, "张三");
```

### 结构体数组大小
```c
sizeof(结构体数组名);          // 总字节数
// = 单个结构体的大小 * 元素个数
```

### 输入输出（for 循环遍历）
```c
for (int i = 0; i < 3; i++) {
    scanf("%d %s %d", &stu[i].id, stu[i].name, &stu[i].score);
}
for (int i = 0; i < 3; i++) {
    printf("%d %s %d\n", stu[i].id, stu[i].name, stu[i].score);
}
```

## 六、结构体指针

### 格式
```c
struct 结构体名 *指针变量名;
```

### 通过指针访问成员：`->`
```c
指针变量名->成员变量
```

## 七、重定义 typedef

### 基本用法
```c
typedef int int32_t;      // int a;  ==  int32_t a;
typedef int *int_p;       // int *p; == int_p p;

typedef int month;        // fun(int a); == fun(month a);
```

### 1. 定义结构体的同时重定义
```c
typedef struct student
{
    int id;
    int age;
} STU;

STU s = {1, 18};          // 不用再写 struct student s
```

### 2. 先定义结构体，再重定义
```c
struct student
{
    int id;
    int age;
};
typedef struct student STU;
```

### 3. 重定义成指针类型
```c
typedef struct student
{
    int id;
    int age;
} *STUP;

STUP p = &s;              // ===> struct student *p = &s;
```
