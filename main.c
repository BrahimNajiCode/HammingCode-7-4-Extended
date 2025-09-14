#include <stdio.h>
#include <stdbool.h>
#include <math.h>
#define k 4
//This code give an output of the info transmited to Hamming Code,
//So Basically it is just an implementation of algorithm Hamming.


bool Parity_bit_Index(int n){
    int positions[] = {0,1,3};
    for(int j=0;j<3;++j){
        if(n==positions[j])return true;
    }
    return false;
}

int main()
{
    //Information coded in k-bits (4-bits).
    int Info[k] = {1, 0, 1, 1};

    int r=0;
    while(pow(2,r)<k+r+1){
        r++;
    }

    int n = k + r;

    //In case of 4-bits it is 1, 2, 4
    int output[n];
    int j=0;
    for(int i=0;i<n;++i){
        if(!Parity_bit_Index(i)){
            //Copying the data in output
            output[i]=Info[j++];
        }
    }
    // Adding Parity bits p1, p2, and p3
    //it is 0, 1,and 3 cause index start from 0; So 0=1=2^0, 1=2=2^1,3=4=2^2;
    output[0] = output[2]^output[4]^output[6]; // p1 = D1 XOR D2 XOR D4
    output[1] = output[2]^output[5]^output[6]; // p2 = D1 XOR D3 XOR D4
    output[3] = output[4]^output[5]^output[6]; // p3 = D2 XOR D3 XOR D4
    int z=n+1;
    //Adding Extend Parity Bit
    int extened_output[z];
    for(int i=0;i<n;++i)
        extened_output[i]=output[i];
    int s=0;
    for(int i=0;i<n;++i){
        s+=output[i];
    }
    extened_output[z-1] = s%2;  // Global parity
    for(int i=0;i<z;++i){
        printf("%d",extened_output[i]);
    }
    return 0;
}
