#include<stdio.h>
#include<string.h>

void ishika();
void aayusha();
void samrin();
void babita();
void rohan();
void gaurav();
void waiba();
int main(){
    int time;
    for (int i = 1; i <= 5; i++) {
    printf("enter yout time:");
    scanf("%d",&time);

    if(time>=7 && time<=9)
     ishika();

    else if(time>=10 && time<=1 || time==11 || time==12)
     aayusha();

    else if (time>=2 && time<=5)
     samrin();

     else if(time>=6 &&time<=9)
     babita();

     else if(time>=10 && time<=12)
     rohan();

     else if(time>=1 && time<=3)
     gaurav();

     else if(time>=4 && time<=6)
     waiba();
     else 
     printf("no one is available\n");











    }

    return 0;
}
void ishika(){
    printf("ishika is available right now\n");
}

void aayusha(){
    printf("aayusha is available right now\n");
}

void samrin(){
    printf("samrin is available right now\n");
}

void babita(){
    printf("babita is availablr right now\n");
}

void rohan(){
    printf("rohan is available right now\n");
}

void gaurav(){
    printf("gaurav is available right now\n");
}

void waiba(){
    printf("waiba is availablr right now\n");
}