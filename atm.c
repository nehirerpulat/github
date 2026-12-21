void menu_goster();
float para_yatir(float bakiye, float miktar);
float para_cekme(float bakiye, float miktar);
void bakiye_goster(float bakiye);
int main(){
	float bakiye=1000;
	int secim;
	float miktar;
	while(1){
		menu_goster();
		printf("Seciminiz:\n");
		if (scanf("%d" , &secim) !=1){
			printf("Lütfen sadece sayi giriniz\n");
			while(getchar() != '\n');
			continue;
		}
		if(secim==0){
			printf("Program kapatiliyor....\n");
			break;
		}
		switch(secim){
			case 1:
				bakiye_goster(bakiye);
				break;
			case 2:
				printf("Yatirilacak miktar: \n");
				scanf("%f" , &miktar);
				bakiye=para_yatir(bakiye, miktar);
				break;
			case 3:
					printf("Cekilecek miktar: \n");
				scanf("%f" , &miktar);
			bakiye=para_cekme(bakiye, miktar);
			break;
			default:
			printf("Gecersiz secim uyarisi\n");	
		}
	}
	return 0;
}
void menu_goster(){
printf("\n---BANKA ATM---\n");
printf("1-BAKİYE SORGULA\n");
printf("2-PARA YATİR\n");
printf("3-PARA CEK\n");
printf("0-CİKİS\n");
}
float para_yatir(float bakiye, float miktar){
	return bakiye+miktar;
}
float para_cekme(float bakiye, float miktar){
	return bakiye-miktar;
}
void bakiye_goster(float bakiye){
	printf("Güncel bakiyeniz: %.2f\n" , bakiye);
}

