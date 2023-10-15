#include<eacy/eacy.h>

#include<unistd.h>

#include<stdio.h>

#define EAC_LIB "libtest.so"

void foo(int x, int y)
{EAC_VOID_FUNC(foo, EAC_WRAP(x, y))
    printf("%d\n", x + y);
}EAC_VOID_EXPORT(foo, EAC_WRAP(int x, int y), EAC_WRAP(x, y))

int main()
{
    while(1)
    {
        foo(10, 20);
        sleep(1);
    }
    return 0;
}

