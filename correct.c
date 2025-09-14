#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool Data_Index(int n){
    int positions[] = {2,4,5,6};
    for(int j=0;j<4;++j){
        if(n==positions[j])return true;
    }
    return false;
}

bool Equals_Zero(int c1, int c2, int c3){
    if(c1==0 && c2==0 && c3==0) return true;
    return false;
}

bool isEven(int s){
    return (s%2==0) ;
}


int main()
{
    char data[8];
    int c;
    int i=0,s=0;
    while ((c = getchar()) != EOF && i<8) {
        if (c == '0' || c == '1') {
            data[i++] = c;
        }
    }
    //data[]=01100110 ;
    //Let's play;
    data[7]^=1;
    int c1,c2,c3;
    c1 = data[0]^data[2]^data[4]^data[6];//c1=p1⊕d1⊕d2⊕d4
    c2 = data[1]^data[2]^data[5]^data[6];//c2=p2⊕d1⊕d3⊕d4
    c3 = data[3]^data[4]^data[5]^data[6];//c3=p3⊕d2⊕d3⊕d4
    int ErrorPos = c1*1+c2*2+c3*4;
    for(int i=0;i<8;++i){
        s+=data[i]-'0';
    }
    //printf("s = %d\n",s);
    if(Equals_Zero(c1, c2, c3)&&isEven(s)){
        printf("No error has been detected.\n");
    }else if(!Equals_Zero(c1, c2, c3)&&!isEven(s)){
        printf("1 Error has been detected, in position %d.\n", ErrorPos);
        data[ErrorPos-1]^=1; //Corrects the error.
        printf("The Data Transmited  is :");
        //We'll not show the last bit(Extended Parity Bit)
        for(int i=0;i<8;++i){
            if(Data_Index(i)){
                printf("%c",data[i]);
            }
        }
    }else if(!Equals_Zero(c1, c2, c3)&&isEven(s)){
        printf("2 Errors has been detected, the information is deformed.\n");
    }else if(Equals_Zero(c1, c2, c3)&& !isEven(s)){
        printf("Error in the extended parity bit at position 8.\n");
        printf("The Data Transmited is :");
        for(int i=0;i<8;i++){
            if(Data_Index(i)) printf("%c",data[i]);
        }
    }
    return 0;
}
