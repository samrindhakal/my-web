#include<stdio.h>
int main(){
char sign;
int a,b;
printf("enetr an operator('+','-','/','*')\n");
scanf("%c",&sign);

printf("enter a value:\n");
scanf("%d %d",&a,&b);

switch(sign)
{
  case '+':
  printf("result is %d\n",a+b);
  break;

  case'-':
  printf("result is %d\n",a-b);
  break;

  case'*':
  printf("result is %d\n",a*b);
  break;

  case'/':
  printf("result is %d\n",a/b);
  break;

  default:
  printf("invalid\n");


}


    return 0;
}