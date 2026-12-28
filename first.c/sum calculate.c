#include<stdio.h>
int sum(int x, int y);
int main(){
    int x,y;
    printf("enter first number:");
    scanf("%d",&x);

    printf("enter second number:");
    scanf("%d",&y);

    int s = sum(x,y);
    printf("%d",sum);

    return 0;
}
int sum (int x, int y){
    return x+y;
}