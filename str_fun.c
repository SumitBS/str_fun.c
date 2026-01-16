#include<stdio.h>
void string(char *p)
{
    while(*p !=0)
    {
        printf("%c",*p);
        p++;
    }
}

int main()
{
    char str[]="hello";
    string(str);
    return 0;
}