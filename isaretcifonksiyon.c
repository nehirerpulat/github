#include <stdio.h>
#include <stdlib.h>
void degistir(int *x , int *y){
    int gecici=*x;
    *x=*y;
    *y=gecici;
}
int main(void){
    int a=5; int b=12;
    degistir(&a , &b);
    printf("a = %d\n" , a);
    printf("b = %d\n" , b);
    return 0;
}