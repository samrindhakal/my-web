/*#include<stdio.h>
int main(){
    printf("hello samrin \n");
    printf("hello ishika \n");
    int age=20;
    age=age+5;
    printf("my age is %d\n",age);
    char star = '*';
    printf("star is %c\n",star);
    return 0;
}*/
#include<stdio.h>
int main(){
    /*float side;
    printf("enter side of circle");
    scanf("%f",&side);
    printf("area of circle is %f\n",3.14*side*side);*/
    int principle;
    printf("enter your principle");
    scanf("%d",&principle);
   int rate;
    printf("enter your rate");
    scanf("%d",&rate);
   
    int time;
    printf("enter your time");
    scanf("%d",&time);
    
    printf("simple interest is %d\n",(principle*rate*time/100));


    
    
    return 0;
}