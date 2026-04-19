#include <stdio.h>
unsigned long long factorialRecursive(int n){
    if (n == 0 || n == 1) {
        return 1; // Base case
    } else {
        return n * factorialRecursive(n - 1); 
    }
}
int main(){
    int num;
    unsigned long long factIterative = 1;

    printf("Enter a positive integer here- ");
    scanf("%d", &num);

    if(num < 0){
        printf("invalid input: factorial of negative number does not exist");
    
    }
    else{
        for(int i = 1; i <=num; ++i){
            factIterative *= i;
        }
        printf("factorial (Iterative) of %d = %llu\n", num, factIterative);
        printf("factorial (Recursive) of %d = %llu\n", num, factorialRecursive(num));
    }
return 0;
}