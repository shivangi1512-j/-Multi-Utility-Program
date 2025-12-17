#include <stdio.h>

int main(){

    // celcius //

    float celcius , fer;
    printf("enter temp is celsius:");
    scanf("%f", &celcius);
    fer = (celcius * 9 / 5 + 32) ;
    printf("The temp in fer %f \n ", fer);

    // gross salary //


    float salary , hra , da , ta , grosssalary;
    printf(" \nEnter the base salary :");
    scanf("%f" ,&salary);

    printf("Enter the HAR :");
    scanf("%f" ,&hra);

    printf("Enter the DA :");
    scanf("%f" ,&da);

    printf("Enter the TA :");
    scanf("%f" ,&ta);

    hra = salary * (hra / 100.0);
    da  = salary * (da / 100.0);
    ta  = salary * (ta / 100.0);

    grosssalary = salary + hra + da + ta ;
    printf("The gross salary : %f\n" ,grosssalary);

    // triangle finder //

    int first , second , thrid;
    printf("\nEnter first angle :");
    scanf("%d" ,&first);

    printf("Enter the second angle :");
    scanf("%d" ,&second);

    thrid=180-(first + second);
    printf("The thrid angle is %d" ,thrid);
}