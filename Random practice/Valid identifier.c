#include<stdio.h>
int main()
{
    char identifier[100];
    scanf("%[^'\0]", identifier);
    if(strcmp(identifier, "int")==0 || strcmp(identifier, "float")==0 || strcmp(identifier, "double")==0 || strcmp(identifier, "char")==0 || strcmp(identifier, "return")==0 || strcmp(identifier, "if")==0 || strcmp(identifier, "else")==0 || strcmp(identifier, "for")==0 || strcmp(identifier, "while")==0 || strcmp(identifier, "do")==0 || strcmp(identifier, "switch")==0 || strcmp(identifier, "case")==0 || strcmp(identifier, "break")==0 || strcmp(identifier, "continue")==0 || strcmp(identifier, "void")==0)
    {
        printf("Invalid");
    }
    else if(identifier[0]>='A' && identifier[0]<='Z' || identifier[0]>='a' && identifier[0]<='z' || identifier[0]=='_')
    {
        int i;
        for(i=1; identifier[i]!='\0'; i++)
        {
            if(identifier[i]>='A' && identifier[i]<='Z' || identifier[i]>='a' && identifier[i]<='z' || identifier[i]=='_' || identifier[i]>='0' && identifier[i]<='9')
            {
                continue;
            }
            else
            {
                break;
            }
        }
        if(identifier[i]=='\0')
        {
            printf("Valid");
        }
        else
        {
            printf("Invalid");
        }
    }
    else
    {
        printf("Invalid");
    }
    return 0;
}