#include <stdio.h>
int main(){
    int var;
    printf("input a year\n");
    scanf("%d", &var);
    printf("The year you have selected is %d\n", var);
    if(var % 400 == 0){
    printf("The year is a leap year\n");
    }    
    else if(var % 100 == 0){
    printf("The year is not a leap year\n");
    }
    else if(var % 4 == 0){
    printf("The year is a leap year\n");
    }
    else{
    printf("The year is not a leap year");
    }
    return 0;
}