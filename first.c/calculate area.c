#include<stdio.h>
#include<math.h>
#include<string.h>
void square(float s);
void circle(float c);
void rectangle(float l,float b);
int main(){
    float area,s,c,l,b;
    printf("enter a area of square:\n");
    scanf("%f\n",&s);
    square(s);

    printf("enter area of circle:\n");
    scanf("%f\n",&c);
    circle(c);

    printf("enter length of rectangle:\n");
    scanf("%f\n",&l);
    printf("enetr breadth of rectangle:\n");
    scanf("%f\n",&b);
    rectangle(l,b);

    


    return 0;

}
void square(float s){
    float area;
  area = pow(s,2);
  printf("%f",area);
}
void circle(float c){
    float area;
    area = (3.14159*c*c);
    printf("%f",area);
}
void rectangle(float l,float b){
    float area;
    area = l*b;
    printf("%f",area);
   
}