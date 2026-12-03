#include <stdio.h>
void func(int** p) {
    int a = 5;
    *p = &a;
}

int main() {
    int n = 3;
    int *p = &n;
    func(&p);
    printf("%d", *p);
    return 0;
}