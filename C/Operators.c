#include<stdio.h>
int main()
{
    int a=10+5; //+ is used to add values
    /*
        Arithmetic Operators:
        + Addition
        - Subtraction
        * Multiplication
        / Division
        % Remainder in Division
        ++ Increment by 1
        -- Decrement by 1
    */
    int b=10;
    int c=3;
    printf("%d\n",b+c); // 13
    printf("%d\n",b-c); // 7
    printf("%d\n",b*c); // 30
    printf("%d\n",b/c); // 3
    printf("%d\n",b%c); // 1
    int d=5;
    ++d;
    printf("%d\n",d); // 6
    --d;
    printf("%d\n",d); // 5
    
    return 0;
}