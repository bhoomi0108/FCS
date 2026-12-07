#include <stdio.h>
#include <unistd.h>
int main() {
    void *ptr1, *ptr2, *ptr3;

    ptr1 = sbrk(0);
    printf("Current Break: %p \n", ptr1);

    ptr2 = sbrk(4096);

    ptr3 = sbrk(0);
    printf("After allocation, new break: %p \n", ptr3);
    printf("Bytes allocated %ld", ptr3 - ptr1);
    return 0;
}
