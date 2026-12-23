#include<stdio.h>
int main()
{
    printf("MILEAGE REIMBURSEMENT CALCULATOR\nEnter beginning odometer reading => ");
    float beginning_odometer;
    scanf("%f", &beginning_odometer);
    printf("Enter ending odometer reading => ");
    float ending_odometer;
    scanf("%f", &ending_odometer);
    float miles_driven = ending_odometer - beginning_odometer;
    printf("You traveled %.2f kilomneters. At rupees 16 per km, your reimbursement is %.2f rupees.\n", miles_driven, miles_driven * 16);
    return 0;
}