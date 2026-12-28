#include<stdio.h>
void samrin();
void aayusha();

int main(){
printf("enter your meeting person:");
char ch;
scanf("%c",&ch);

if (ch == 'i'){
    samrin();

}
else {
    aayusha();
}
return 0;

}

void samrin(){
    printf("hello samrin is available");
}
void aayusha(){
    printf("aaayusha is available:");
}