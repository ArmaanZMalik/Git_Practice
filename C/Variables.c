#include<stdio.h>
int main()
{
    int a=10; //Declaring and assigning an integer variable 'a' with value 10.
    int b; //Declaring an integer variable 'b'.
    b=15; //Assigning value 15 to variable 'b'.
    /*  
        Datatypes in C:
        int - stores integers
        float - stores numbers with decimal points
        char - stores a single character
    */
    printf("%d\n", a); //%d is a format specifier for integers. This line prints the value of 'a'.
    float c=3.14;
    char d='A';
    printf("%f\n", c); //%f is a format specifier for floats.
    printf("%c\n", d); //%c is a format specifier for characters.
    printf("The value of b is: %d\n", b); //Combining text and datatype in printf.
    printf("My fav no is %d and fav char is %c\n", a, d); //Printing multiple variables in a single printf statement.
    a=4; //Reassigning a new value to variable 'a'.
    printf("The new value of a is: %d\n", a);
    b=a; //Assigning the value of 'a' to 'b'.
    printf("The value of b is: %d\n", b);
    int e;
    e=b; //Copying the value of 'b' to 'e'(A variable without an initial value).
    printf("The value of e is: %d\n", e);
    e=a+b; //Adding the values of 'a' and 'b' and storing it in 'e'.
    printf("The value of e after addition is: %d\n", e);
    a=a+1; //Updating variable using its current value.
    printf("The value of a after increment is: %d\n", a);
    //Swapping values of two variables using a temporary variable.
    int f=12;
    int g=5;
    int temp;
    printf("The value of f before swapping is: %d\n", f);
    printf("The value of g before swapping is: %d\n", g);
    temp=f;
    f=g;
    g=temp;
    printf("The value of f after swapping is: %d\n", f);
    printf("The value of g after swapping is: %d\n", g);
    int h=7, i=3; //Declaring and initializing multiple variables in a single line.
    printf("The value of h is: %d and the value of i is: %d\n", h, i);
    int j,k,l;
    j=k=l=29; //Assigning the same value to multiple variables in a single line.
    printf("The value of j is: %d, k is: %d and l is: %d\n", j, k, l);
    /*
        Variables must be identified by a unique name.
        These names are called identifiers.
        Rules for naming identifiers:
        1. Can contain letters, digits and underscores.
        2. Cannot start with a digit.
        3. Cannot be a reserved keyword.
        4. Cannot contain space or special characters like @, #, $, etc.
        5. They are case-sensitive.
    */
    return 0;
}