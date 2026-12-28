#include <stdio.h>
#include <stdlib.h>
int main(){
    int a[]={2,4,6,8,10};
   int *p=a;
    int toplam=0;
    int i;
    for(i=0; i<5; i++){
        toplam+=*(p+i);
    }
printf("Toplam = %d\n" , toplam);
return 0;
}