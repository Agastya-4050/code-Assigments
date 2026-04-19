#include <stdio.h>
int main(){
    int var;

    scanf("%d", &var);
    printf("Chosen number for multiplication table is - %d\n", var);

    for(int i = 1; i <= 10; i++){
    printf("%d * %d = %d\n", var, i, var * i);
    }
return 0;
}