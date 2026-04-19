#include <stdio.h>
int main(){
    int num1, num2, gcd, scd, num1_copy, num2_copy, temp, i;
printf("Enter two numbers: ");
scanf("%d %d", &num1, &num2 );
    num1_copy = num1;
    num2_copy = num2;

    scd = -1;
    
    int min = (num1 < num2) ? num1 : num2;
    for(i = 2; i <= min; ++i){
        if(num1 % i == 0 && num2 % i == 0){
            scd = i;
            break;
        }
    }
    if(scd == -1){
        printf("Smallest common divisor: None\n");
    }
    else{
        printf("Smallest common divisor: %d\n", scd);
    }
    while(num2_copy != 0){
        temp = num2_copy;
        num2_copy = num1_copy % num2_copy;
        num1_copy = temp;
    }
    gcd = num1_copy;

    printf("Greatest common divisor: %d\n", gcd);
return 0;
}