#include<stdio.h>
int main()
{
    int bill;
    scanf("%d",&bill);
    int unit=0;
    while(1)
    {
        if(bill>1*100+2*200+5*200)
        {
            unit+=(bill-1*100-2*200-5*200)/10;
            bill=1*100+2*200+5*200;
        }
        else if(bill>1*100+2*200)
        {
            unit+=(bill-1*100-2*200)/5;
            bill=1*100+2*200;
        }
        else if(bill>1*100)
        {
            unit+=(bill-1*100)/2;
            bill=1*100;
        }
        else
        {
            unit+=bill;
            bill=0;
            break;
        }
    }
    printf("%d",unit);
    return 0;
}