#include "stdio.h"

void main(){
    int Andrelyn;
    float Montefalcon;

printf("Enter two numbers(int, float): ");
scanf("%i%f", &Andrelyn, &Montefalcon);

if(Andrelyn>0){
    printf("Your %i is positive\n", Andrelyn);
}else if (Andrelyn<0){
    printf("Your %i is negative\n", Andrelyn);
}else{
    printf("Your %i is nuetral\n", Andrelyn);
}
if (Montefalcon>0){
    printf("Your %.2f is positive", Montefalcon);
}else if (Montefalcon<0){
    printf("Your %.2f is negative\n", Montefalcon);
}else{
    printf("Your &.2f is nuetral\n");
}
}
