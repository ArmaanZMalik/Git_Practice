#include<stdio.h>
int main()
{
    int arr[30];
    for(int i=0; i<30; i++)
    {
        scanf("%d",&arr[i]);
    }
    int k;
    scanf("%d",&k);
    int a=0,b=0;
    for(int i=0; i<30; i++)
    {
        if(arr[i]==0)
        {
            a++;
        }
        else
        {
            if(a>b)
            {
                b=a;
            }
            a=0;
        }
        if(b>=k)
        {
            printf("Send warning msg to student");
            break;
        }
    }
    if(b==k)
    {
        printf("Send warning msg to student");
    }
    return 0;
}