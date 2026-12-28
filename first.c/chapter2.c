#include<stdio.h>
int main(){
    int marks;
    printf("enter your marks:");
    scanf("%d",&marks);
    if (marks <=30)
    printf("your grade is C");
    else if(marks >=30 && marks<70)
    printf("your garde is B");
    else if(marks>=70 && marks<90)
    printf("your grade is A");
    else if (marks>=90 && marks<=100)
    printf("your garde is A+");
    else
    printf("it is not valid");


return 0;
}
