#include <libc.h>


int main(void)
{
    //-1337
    int a = 55;

    memset(&a, 57, 1);
    memset((char *)&a + 1, 5, 1);
    memset((char *)&a + 2, 0, 2);

    printf("%d\n", a);
}

// 00000101 00111001