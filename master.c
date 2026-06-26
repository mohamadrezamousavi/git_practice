#include <stdio.h>
void Double( int *aptr);

int main ()
{
    int a;
    int b;
    int c;
    printf("Hello World!\n");
    scanf("%d", &a);
    scanf("%d", &b);
    printf("a is: %d\n", a);
    printf("b is: %d\n", b);
    Double(&a);
    printf("now a is: %d", a);
    return 0;
}   

void Double( int *aptr)
{
    *aptr *= 2; 
}
