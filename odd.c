#include "stdio.h"

void main(){
    int Andrelyn, Montefalcon;
    printf("Enter your integer: ");
    scanf("%i", &Andrelyn);

    Montefalcon = Andrelyn;

    while (Montefalcon > 0){
        Montefalcon= Montefalcon - 2;
    }



if (Montefalcon ==0) printf("%i is even", Andrelyn);
else printf("%i", Andrelyn);
}
