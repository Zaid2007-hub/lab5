#include<stdio.h>
int main()
{
    int mark_1;
    int mark_2;
    int mark_3;
    printf("ENTER YOUR MARKS \n");
    scanf("%d", &mark_1);
    printf("ENTER YOUR MARKS \n");
    scanf("%d", &mark_2);
    printf("ENTER YOUR MARKS \n");
    scanf("%d", &mark_3);
    int largest ;
    if ( mark_1>=mark_2 && mark_1>=mark_3){
        largest= mark_1;
    }
    else if ( mark_2>=mark_1 && mark_2>=mark_3){
        largest= mark_2;
    }
    if ( mark_3>=mark_1 && mark_3>=mark_2 ){
        largest= mark_3;
    }
    printf("The highest marks are %d: ", largest);
    return 0;
}