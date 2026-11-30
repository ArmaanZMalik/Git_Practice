#include<stdio.h>
int main()
{
    /*
        Datatypes in C:
        int - 2 or 4 bytes, store integers.
        float - 4 bytes, store numbers with decimal points.
        double - 8 bytes, store numbers with decimal points.
        char - 1 byte, store a single character or its ascii value.
    */
    /*
        Format specifiers in C:
        %d or %i - for int
        %f or %F- for float
        %lf - for double
        %c - for char
        %s - for string
    */
    char a='A'; //Character must be surrounded by single quotes ''.
    printf("%c\n", a);
    char b=66; //ASCII value of 'B' is 66.
    printf("%c\n", b);
    //In computer memory, characters are stored as their ASCII values.
    printf("%d\n", a); //Prints the ASCII value of 'A'.
    char c='abc'; 
    printf("%c\n", c); //This will print only the last character 'c' and ignore the rest as char can store only one character.
    char d[]="Hello"; //Use a string to store multiple characters. Strings are surrounded by double quotes "".
    printf("%s\n", d);
    int e=1000;
    float f=5.79;
    double g=18.268;
    printf("%d\n", e);
    printf("%f\n", f);
    printf("%lf\n", g);
    //Precision of float is about 6 to 7 decimal digits, while double has a precision of about 15 decimal digits.
    float h=1234567.89;
    double i=1234567.89;
    printf("%f\n", h); //This will print 1234567.875000 due to precision limit of float.
    printf("%lf\n", i); //This will print 1234567.890000 due to precision limit of double.
    //Very large or very small numbers can be represented using scientific notation.
    float j=1.23e4; //1.23 * 10^4 = 12300
    double k=5.67e-3; //5.67 * 10^-3 = 0.00567
    printf("%f\n", j);
    printf("%lf\n", k);
    float l=3.1428;
    printf("%.2f\n",l); //Setting precision for float to show no with only two decimal points.
    printf("%.3f\n",l); //The rest of decimal part isn't cutoff but rounded up to nearest value.
    printf("%zu\n", sizeof(int)); //%zu is used to display the storage size.
    printf("%zu\n", sizeof(float)); //sizeof() gives the size of object inside ().
    printf("%zu\n", sizeof(double));
    printf("%zu\n", sizeof(char));
    /*
        More data types:
        short int - 2 bytes - %hd
        unsigned int - 2 or 4 bytes - %u (Can't store negative values)
        long int - 4 or 8 bytes - %ld
        long long int - 8 bytes - %lld
        unsigned long int - 4 or 8 bytes - %lu
        unsigned long long int - 8 bytes - %llu
        long double - 8,12 or 16 bytes - %Lf
    */
    short int m=-100;
    long int n=1234567890;
    long long int o=9223372036854775807;
    unsigned int p=25;
    unsigned long long int q=18446744073709551615U;
    long double r=3.141592653589793238L;
    printf("Small: %hd\n", m);
    printf("Count: %u\n", p);
    printf("Big: %ld\n", n);
    printf("Very Big: %lld\n", o);
    printf("Huge: %llu\n", q);
    printf("Precise: %.18Lf\n", r);
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of short int: %zu bytes\n", sizeof(short int));
    printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));
    printf("Size of long int: %zu bytes\n", sizeof(long int));
    printf("Size of long long int: %zu bytes\n", sizeof(long long int));
    printf("Size of unsigned long long int: %zu bytes\n", sizeof(unsigned long long int));
    printf("Size of long double: %zu bytes\n", sizeof(long double));
    return 0;
}