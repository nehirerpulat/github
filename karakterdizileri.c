#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
char dizi[50];
int i, sesli=0, bosluk=0;
printf("Bir metin giriniz: \n");
gets(dizi);
printf("---METIN ANALIZI---\n");
printf("Uzunluk (karakter): %d" , strlen(dizi));
printf("\n");
for(i=0; dizi[i] != '\0'; i++){
	if(dizi[i]=='a' || dizi[i]=='e' || dizi[i]=='o' || dizi[i]=='u' || dizi[i]=='i' || dizi[i]=='A' || dizi[i]=='E' ||
	dizi[i]=='O' || dizi[i]=='U' || dizi[i]=='İ'){
	sesli++;
	}
	if(dizi[i]==' '){
		bosluk++;
	}
}
printf("Sesli harf sayisi: %d\n" , sesli);
printf("Kelime sayisi: %d\n" , bosluk+1);
printf("\n");
return 0;
}