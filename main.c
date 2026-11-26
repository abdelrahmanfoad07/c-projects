
#include <stdio.h>


int main(void) {
    double x;
    double y;
    double result;
    char op;

    printf("Enter the first numeber");
    scanf("%lf", &x);
    printf("Enter the second numeber");
    scanf("%lf", &y);




    printf("Enter the operator ");



    scanf(" %c",&op);
    if (op == '+') {
        result = x + y;
        printf("The result is %lf", result);
    } else if (op == '-') {
        result = x-y ;
        printf("The result is %lf", result);
    }
    else if (op == '*') {
        result = x*y;
        printf("The result is %lf", result);
    }
    else if (op == '/') {
        result = x/y;
        if (y==0) {
            printf("wrong input");
        }
        else {
            printf("The result is %lf", result);
        }
    }
    else {
        printf("Wrong operator");
    }








    return 0;
}
