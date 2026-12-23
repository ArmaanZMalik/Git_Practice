#include<stdio.h>
#include<math.h>
int comp(double a, double b, int c)
{
    double d=pow(10,c);
    int e=(int)(a*d),f=(int)(b*d);
    if(e>f)
    {
        return 1;
    }
    else if(e<f)
    {
        return -1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    double a,b;
    int c;
    scanf("%lf %lf %d",&a,&b,&c);
    printf("%d\n",comp(a,b,c));
    return 0;
}