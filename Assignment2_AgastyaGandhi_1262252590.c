#include <stdio.h>
int main(){
    int choice;
    float a, b, result;
    printf("\n---MENU---\n");
    printf("1) Addition\n");
    printf("2) Subtraction\n");
    printf("3) Multiplication\n");
    printf("4) Division\n");
    printf("5) Exit\n");
    
printf("\nEnter your choice\n");
scanf("%d", &choice);
if(choice >=1 && choice <=4){
    printf("\nEnter two numbers- ");
    scanf("%f %f",&a, &b);
}
    switch(choice){
        case 1:
        result = a + b;
        printf("%.3f + %.3f = %.3f", a, b, result);
        break;

        case 2:
        result = a - b;
        printf("%.3f - %.3f = %.3f", a, b, result);
        break;

        case 3:
        result = a * b;
        printf("%.3f * %.3f = %.3f", a, b, result);
        break;

        case 4:
        if(b !=0){
            result = a / b;
            printf("%.3f / %.3f = %.3f", a, b, result);
        }
        else{
            printf("Invalid- dvision by zero is not possible");
        }
        break;

        case 5:
        printf("Done Calculating!\n");
        break;

    default:
    printf("invalid choice, select a number between 1 and 5");
    }
    while(choice !=5);
    return 0;
}