#include <stdio.h>
#include <stdlib.h>
#define ank_ist 453

int main() {
float saat, hiz;
printf("Ankara-İstanbul varis zamani: ");
scanf("%f" , &saat);
printf("\n");
hiz=ank_ist/saat;
    
printf("Arabanin ortlama hizi: %7.4f km/saat\n" , hiz);
return 0;
}


