#include<stdio.h>
int main()
{
    int integer;
    printf("Enter an integer: \n");
    scanf("%d", &integer);
    if (integer % 2==0) {
    printf("Even \n");
   }if (integer %3==0){
    printf("Odd \n");
   } else {
    printf("Odd and not divisible by 3 \n");
    }
    return 0;
}