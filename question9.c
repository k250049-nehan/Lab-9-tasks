#include <stdio.h>
int main() {
    int a = 100, b = 200, c = 300;
    int *p, *q, *r, *temp;

    p = &a;
    q = &b;
    r = &c;

    temp = p;
    p = q;
    q = r;
    r = temp;

    *p += 10;
    *q -= 20;
    *r *= 2;

    p = &c;
    q = &a;
    r = &b;

    *p += 5;
    *q *= 3;
    *r -= 50;

    printf("Final values:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);

    return 0;
}
