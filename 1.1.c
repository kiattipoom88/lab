#include<stdio.h>
int main()
{
    int num;
    printf("enter number = ");
    scanf("%d",&num);

    for ( int i = 0; i < num;  i++)
    {
        printf("[%d] Hello world\n", i + 1);
    }
        return 0;
}
