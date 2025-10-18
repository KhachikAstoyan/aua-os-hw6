#include <stdio.h>

// Different data types as aligned based on their sizes.
// Doubles are usually aligned to 8 bytes
// Ints to 4
// Shorts to 2,
// Chars to 1
//
// The gaps between the addresses are because of alignment

int main() {
    int i;
    char c;
    double d;
    short s;

    printf("Sizes:\n");
    printf("int: %zu\n", sizeof(i));
    printf("char: %zu\n", sizeof(c));
    printf("double: %zu\n", sizeof(d));
    printf("short: %zu\n", sizeof(s));

    printf("\nAddresses:\n");
    printf("int: %p\n", (void*)&i);
    printf("char: %p\n", (void*)&c);
    printf("double: %p\n", (void*)&d);
    printf("short: %p\n", (void*)&s);

    return 0;
}
