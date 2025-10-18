#include <stdio.h>

struct NormalStruct {
    char a;
    int b;
    double c;
};

#pragma pack(1)
struct PackedStruct {
    char a;
    int b;
    double c;
};
#pragma pack()

// #pragma pack(1) remove alignment padding and stores the struct fields
// consecutively. This reduces the size of the struct because there are no
// gaps between the fields. However this affects performance because unaligned
// access by the CPU is slower

int main() {
    struct NormalStruct n;
    struct PackedStruct p;

    printf("Normal Struct size: %zu\n", sizeof(n));
    printf("a: %p\n", (void*)&n.a);
    printf("b: %p\n", (void*)&n.b);
    printf("c: %p\n", (void*)&n.c);

    printf("\nPacked Struct size: %zu\n", sizeof(p));
    printf("a: %p\n", (void*)&p.a);
    printf("b: %p\n", (void*)&p.b);
    printf("c: %p\n", (void*)&p.c);

    return 0;
}
