#include<stdio.h>

int sum(int a, int b);

int main(void){
    int a, b;
    for (int i = 1; i <= 5; i++) {

    printf("enter a number\n");
    printf("enter first number\n");
    scanf("%d", &a);

    printf("enter second number\n");
    scanf("%d", &b);

    int s = sum(a, b);
    printf("sum is %d\n", s);
}
    return 0;
}

int sum(int a, int b){
    return a + b;
}
