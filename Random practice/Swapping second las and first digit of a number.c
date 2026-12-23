#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    scanf("%d",&n);
    int i=(n/10)%10;
    int m=n;
    int a=0;
    while(m>10)
    {
        m/=10;
        a++;
    }
    int j=m;
    int new=n-(i*10)-(j*pow(10,a))+(j*10)+(i*pow(10,a));
    printf("%d",new);
}