#include <stdio.h>
#include "doublelinklist.h"

int main(void) {
    doublelist_p p = createEmptyDoubleLinkList();
    printf("empty? %d\n", isEmptyDouble(p));
    /* 尾部依次插入 10 20 30 */
    insertIntoDoubleLinkList(p, 0, 10);
    insertIntoDoubleLinkList(p, 1, 20);
    insertIntoDoubleLinkList(p, 2, 30);
    printf("after insert 10,20,30:\n");
    traverseDoubleLinkList(p);
    /* 在下标 1 处插入 15 */
    insertIntoDoubleLinkList(p, 1, 15);
    printf("after insert 15 at pos 1:\n");
    traverseDoubleLinkList(p);
    /* 查找、修改 */
    printf("search 20 -> pos %d\n", searchPostDoubleLinkList(p, 20));
    changeDataDoubleLinkList(p, 2, 99);
    printf("after change pos 2 to 99:\n");
    traverseDoubleLinkList(p);
    /* 按下标删、按值删 */
    deleteFromDoubleLinkList(p, 0);
    printf("after delete pos 0:\n");
    traverseDoubleLinkList(p);
    deleteDataDoubleLinkList(p, 99);
    printf("after delete value 99:\n");
    traverseDoubleLinkList(p);
    printf("empty? %d\n", isEmptyDouble(p));
    return 0;
}
