#include<stdio.h>

int square(int n){
    return n*n;
}

int main(){
    int number;
    scanf("%d", &number);
    int result = square(number);
    printf("The square of %d is %d\n", number, result);
    return 0;
}