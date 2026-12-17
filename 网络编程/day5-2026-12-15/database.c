#include <stdio.h>
#include <sqlite3.h>

int callback(void *para, int f_num, char **f_value, char **f_name) {
    printf("\n==============================\n");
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
    if (sqlite3_open("stu1.db", &db) != SQLITE_OK) {
        fprintf(stderr, "sqlite open err:%s\n", sqlite3_errmsg(db));
        return -1;
    }

    char *errmsg = NULL;
    if (sqlite3_exec(db, "create table stu(id int,name char);", NULL, NULL, &errmsg) != SQLITE_OK) {
        fprintf(stderr, "create err:%s\n", sqlite3_errmsg(db));
        // return -1;
    }

    char sql[128] = {0};
    int id;
    char name[32] = {0};
    printf("输入id和name:");
    scanf("%d %s", &id, name);
    sprintf(sql, "insert into stu values(%d,'%s');", id, name);
    if (sqlite3_exec(db, sql, NULL, NULL, &errmsg) != SQLITE_OK) {
        fprintf(stderr, "insert err:%s\n", sqlite3_errmsg(db));
        return -1;
    }

    // if (sqlite3_exec(db, "select * from stu", callback, NULL, &errmsg) != SQLITE_OK) {
    //     fprintf(stderr, "select err:%s\n", sqlite3_errmsg(db));
    //     return -1;
    // }

    char **res;
    int row;
    int column;
    if (sqlite3_get_table(db, "select *from stu", &res, &row, &column, &errmsg) != SQLITE_OK) {
        fprintf(stderr, "select err:%s\n", sqlite3_errmsg(db));
        return -1;
    }
    int k = 0;
    for (int i = 0; i <= row; i++) {
        for (int j = 0; j < column; j++) {
            printf("%s ", res[k++]);
        }
        printf("\n");
    }

    sqlite3_close(db);
    return 0;
}
