#include <stdio.h>
#include <stdlib.h>
int faktoriyel_hesapla(int sayi);
int main(){
	int sayi;
	printf("Faktöriyeli alınacak sayi:\n");
	scanf("%d" , &sayi);
	printf("Faktöriyel sonucu: %d\n" , faktoriyel_hesapla(sayi));
	return 0;
}
int faktoriyel_hesapla(int sayi){
	if (sayi<=1)
	return 1;
	else 
	return(sayi*faktoriyel_hesapla(sayi-1));
}