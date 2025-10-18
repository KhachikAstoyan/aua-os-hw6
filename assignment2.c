#include <stdio.h>

struct Example1 {
    char a;
    int b;
    double c;
};

struct Example2 {
    int b;
    double c;
    char a;
};

// changing the order of the fields increased the size of the struct
// this is because different types need to be aligned to some boundaries
// so we can get different struct sizes if we rearrange the fields  

int main() {
    struct Example1 e1;
    struct Example2 e2;

    printf("Example1 size: %zu\n", sizeof(e1));
    printf("a: %p\n", (void*)&e1.a);
    printf("b: %p\n", (void*)&e1.b);
    printf("c: %p\n", (void*)&e1.c);

    printf("\nExample2 size: %zu\n", sizeof(e2));
    printf("c: %p\n", (void*)&e2.c);
    printf("b: %p\n", (void*)&e2.b);
    printf("a: %p\n", (void*)&e2.a);

    return 0;
}
