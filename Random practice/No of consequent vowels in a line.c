#include<stdio.h>
int main()
{
    char str[100];
    int app=0;
    scanf("%[^\n]", str);
    for(int i=1; str[i]!='\0'; i++)
    {
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u')
        {
            if(str[i-1]=='a' || str[i-1]=='e' || str[i-1]=='i' || str[i-1]=='o' || str[i-1]=='u')
            {
                app++;
            }
        }
    }
    printf("%d", app);
    return 0;
}
