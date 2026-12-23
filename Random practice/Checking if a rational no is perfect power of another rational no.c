#include<stdio.h>
#include<math.h>
int check(int n, int m, int N, int M)
{
    int i;
    for(i=1;pow(n,i)<=N;i++)
    {
        if(pow(n,i)==N && pow(m,i)==M)
        {
            return 1;
        }
    }
    return 0;
}
int main()
{
    int n,m,M,N;
    scanf("%d %d %d %d",&n,&m,&N,&M);
    if(check(n,m,N,M)==1)
    {
        printf("Yes");
    }
    else
    {
        printf("No");
    }
}