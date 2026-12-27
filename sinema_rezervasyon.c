#include <stdio.h>
#include <stdlib.h>
int main(){
int salon[4][5]={0};
int i, j, secim, sira, koltuk, dolu;

while(1){
	printf("\n---SINEMA REZERVASYON---\n");
	printf("1- Salon durumunu goster\n");
	printf("2-Koltuk rezerve et\n");
	printf("3-Doluluk durumu\n");
	printf("0-Cikis\n");
	printf("Seciminiz: \n");
	scanf("%d" , &secim);
	if(secim==0){
		printf("Cikis yapiliyor...\n");
		break;
	}
	else if(secim==1){
		for(i=0; i<4; i++){
			printf("%d. " , i+1);
		
		for(j=0; j<5; j++){
			if(salon[i][j]==0)
			printf("[ ] ");
		else 
		printf("[x] ");
		}
		printf("\n");
	}
}
	else if(secim==2){
		printf("Sira numarasi (1-4)\n");
		scanf("%d" , &sira);
		printf("Koltuk numarasi (1-5)");
		scanf("%d" , &koltuk);
		if(sira<1|| sira>4 || koltuk<1 || koltuk>5){
			printf("Gecersiz sira veya gecersiz koltuk numarasi!\n");
		}
		else if(salon[sira-1][koltuk-1]==1){
			printf("Bu koltuk zaten dolu!\n");
		}
		else{
			salon[sira-1][koltuk-1]=1;
			printf("Rezervasyon basarili!\n");
		}
	}
	else if(secim==3){
		dolu=0;
		for(i=0; i<4; i++){
			for(j=0; j<5; j++){
				if(salon[i][j]==1){
					dolu++;
				}
			}
		}
		printf("\n---DOLULUK RAPORU---\n");
		printf("Dolu kolktuk: %d\n" , dolu);
		printf("Bos koltuk: %d\n", 20-dolu);
		printf("Doluluk oranı %%%.2f\n", (dolu/20.0)*100);
	}
}

return 0;
}