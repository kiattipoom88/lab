#include <stdio.h>
void GetSet(int s[], int *n);
int main()
    {
        int *data , num;
        GetSet(data , &num);
        return 0;
    }
void GetSet(int s[], int *n) 
    {
        int i;
        printf("จำนวนสมาชิกในเซต : ");
        scanf("%d",n);
        for (i = 0; i < *n; i++) 
    {
        printf("ค่าของสมาชิกในเซต[%d] ",i+1);
        scanf("%d",&s[i]);
    }
}