#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int i=0,num=2,j=1,k=0;
    while(i<n)
    {
        if(j%2==0)
        {
            for(int l=2; l<num;  l++)
            {
                if(num%l==0)
                {
                    printf("%d ",num);
                    i++;
                    k++;
                    break;
                }
            }
        }
        else
        {
            int p=0;
            for(int l=2; l<num;  l++)
            {
                if(num%l==0)
                {
                    p=1;
                    break;
                }
            }
            if(p==0)
            {
                printf("%d ",num);
                i++;
                k++;
            }
        }
        num++;
        if(k==j)
        {
            j++;
            k=0;
        }
    }
    return 0;
}