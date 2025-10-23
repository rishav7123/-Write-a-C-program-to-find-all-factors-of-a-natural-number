// Write a C program to find all factors of a natural number
#include<stdio.h>
int main(){
    int num,i;
    printf("Enter the number:\n ");
    scanf("%d", &num);

    printf("Factors of %d are: ", num);

    for (i = 1; i <= num; i++){
        if (num % i == 0){
            printf("%d\n", i);
        }
    }
    return 0;
}