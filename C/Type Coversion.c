#include<stdio.h>
int main()
{
    int a=5;
    int b=2;
    float c=a/b;
    printf("%f",c); //The output is 2.0000 because int divided by int gives int as per compiler.
    float d=5; //Implicit conversion to float, automatically becomes 5.0000.
    printf("%f",d);
    int e=8.97; //By implicit conversion the part after decimal is completely ignored.
    printf("%d",e);
    float f=(float)a/b; //Explicit conversion 2.5000 as output.
    printf("%f",f);
    return 0;
}