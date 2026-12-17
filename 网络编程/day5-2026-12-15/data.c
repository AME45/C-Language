#include <stdio.h>
#include <sqlite3.h>
#include <string.h>

int callback(void *para, int f_num, char **f_value, char **f_name) {
    for (int i = 0; i < f_num; i++)
        printf("%s ", f_name[i]);
    printf("\n");
    for (int i = 0; i < f_num; i++)
        printf("%s ", f_value[i]);
    printf("\n==============================\n");
    return 0;
}

int main(int argc, char const *argv[]) {
    sqlite3 *db = NULL;
    // 创建或打开数据库
    if (sqlite3_open("./stu.db", &db) != SQLITE_OK) {
        fprintf(stderr, "sqlite3_open err%s\n", sqlite3_errmsg(db));
        return -1;
    }
    // 创建表
    char *create = "create table stu(id int,name char);";
    char *errmsg = NULL;
    if (sqlite3_exec(db, create, NULL, NULL, &errmsg) != SQLITE_OK) {
        fprintf(stderr, "create table err:%s\n", sqlite3_errmsg(db));
        // return -1;
    }
    // 插入数据
    char insert[128] = {0};
    char name[32] = {0};
    int id;
    while (1) {
        printf("输入id和name:");
        scanf("%d %s", &id, name);
        if (!strcmp(name, "quit"))
            break;
        sprintf(insert, "insert into stu values(%d,'%s')", id, name);
        if (sqlite3_exec(db, insert, NULL, NULL, &errmsg) != SQLITE_OK) {
            fprintf(stderr, "insert err:%s\n", sqlite3_errmsg(db));
            return -1;
        }
        printf("已插入\n");
    }

    if (sqlite3_exec(db, "select * from stu", callback, NULL, &errmsg) != SQLITE_OK) {
        fprintf(stderr, "select err:%s\n", sqlite3_errmsg(db));
        return -1;
    }
}
