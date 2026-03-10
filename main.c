#include <stdio.h>

void fahrenheitToCelsius(double* a)
{
    *a = (*a - 32)/1.8;
}

int main() 
{
    char DAYS_OF_WEEK[7][10] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    int counter = 0;//to be used to print out the days in a loop
    char buff[5];

    FILE *fp;
    fp = fopen("temps.txt", "r");
    if(fp == NULL)
    {
        printf("Error opening file. Terminating program.\n");
        return(-1);
    }
    while(!feof(fp))
    {
        fgets(buff, 5, fp);
        double low;
        sscanf(buff, "%lf", &low);
        fgets(buff, 5, fp);
        double high;
        sscanf(buff, "%lf", &high);//https://www.geeksforgeeks.org/c/convert-a-char-array-to-double-in-c/ 3rd method
        printf("%s:\n", DAYS_OF_WEEK[counter]);
        printf("Low Temp   (F): %.0f\n", low);
        printf("High Temp   (F): %.0f\n", high);
        fahrenheitToCelsius(&low);
        fahrenheitToCelsius(&high);
        printf("Low Temp   (C): %.2f\n", low);
        printf("High Temp   (C): %.2f\n", high);
        printf("\n");
        counter++;

    }
    fclose(fp);
    return 0;
}
