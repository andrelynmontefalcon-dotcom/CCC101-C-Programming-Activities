#include "stdio.h"

int maximum(int Andrelyn[]){
    int max= Andrelyn[0];

    for(int i=0; i<10; i++){
        if(Andrelyn[i]>max)
        max= Andrelyn[i];
    }
    return max;
}
int minimum(int Montefalcon[]){
    int min= Montefalcon[0];

    for(int i=0; i<10; i++){
        if(Montefalcon[i]<min)
        min= Montefalcon[i];
    }
    return min;
}
void main(){
    int x[10]={11,2,3,4,-5,6,7,8,9,10};

    printf("Maximum number is: %i\n", maximum(x));
    printf("Minimum number is: %i\n", minimum(x));
}