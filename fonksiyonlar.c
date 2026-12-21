#include <stdio.h>
#include <stdlib.h>
float ortalama_hesapla(float vize, float final);
char notu_harfe_cevir(float ortalama);
void durumu_yazdir(float ortalama, char harf);
int main(){
	float vizenot, finalnot , ortalama;
	printf("Vize notunu giriniz: \n");
	scanf("%f" , &vizenot);
	printf("Final notunu giriniz: \n");
	scanf("%f" , &finalnot);
	if(0>vizenot || 100<vizenot){
		printf("Uygun not girmediniz(100-0 arasi not giriniz) \n");
		return 0;
	}
	if(0>finalnot || 100<finalnot){
		printf("Uygun not girmediniz(100-0 arasi not giriniz) \n");
		return 0;
	}
	ortalama=ortalama_hesapla(vizenot, finalnot);
	 char harf =notu_harfe_cevir(ortalama);
	 durumu_yazdir(ortalama, harf);
}
float ortalama_hesapla(float vize, float final){
	return (vize*0.4)+(final*0.6);
}
char notu_harfe_cevir(float ortalama){
	if(ortalama>=90) return 'A';
	else if(ortalama>=80) return 'B';
	else if(ortalama>=70) return 'C';
	else if(ortalama>=60) return 'D';
	else return 'F';
}
void durumu_yazdir(float ortalama, char harf){
	printf("Ortalama: %f\n" , ortalama);
	printf("Harf notu: %c\n" , harf);
	if(harf=='F'){
		printf("DURUMU KALDİ\n");
		
	}
	else{
		printf("DURUMU GECTİ\n");
	}
}