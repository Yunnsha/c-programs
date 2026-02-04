#include <stdio.h>
int main (){
    int num;
    printf("Enter the num");
    scanf ("%d", &num);
    if(num<40){
        printf("the student is fail");
    }
    else if( num>40 && num<59){
        printf("The student is bad");
    }else if( num>60 && num<89){
        printf(" the student is pretty good");
    }
    if(num>90){
        printf("the student is very good");
    }
    return 0; 
}

