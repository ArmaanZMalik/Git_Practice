#include <stdio.h>
#include <string.h>

struct Part {
    char serialNo[4];
    int yearOfManufacture;
    char material[30];
    int quantityManufactured;
};

int main(void) {
    struct Part parts[100];
    int numberOfParts;
    int found=0;
    scanf("%d", &numberOfParts);
    for (int i=0; i<numberOfParts; i++)
    {
        printf("\nEnter details for part %d\n", i + 1);
        printf("Serial number (e.g. BB1): ");
        scanf("%3s", parts[i].serialNo);
        printf("Year of manufacture: ");
        scanf("%d", &parts[i].yearOfManufacture);
        printf("Material (one word): ");
        scanf("%29s", parts[i].material);
        printf("Quantity manufactured: ");
        scanf("%d", &parts[i].quantityManufactured);
    }
    printf("\nParts with serial numbers from BB1 to CC6:\n");
    for (int i=0; i<numberOfParts; i++)
    {
        if (strcmp(parts[i].serialNo, "BB1")>=0 && strcmp(parts[i].serialNo, "CC6")<=0)
        {
            found=1;
            printf("\nSerial number: %s\n", parts[i].serialNo);
            printf("Year of manufacture: %d\n", parts[i].yearOfManufacture);
            printf("Material: %s\n", parts[i].material);
            printf("Quantity manufactured: %d\n", parts[i].quantityManufactured);
        }
    }
    if (!found)
    {
        printf("No parts found in this serial number range.\n");
    }
    return 0;
}