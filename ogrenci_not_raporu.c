#include <stdio.h>
int main(void){
    FILE *fp =fopen("ogrenciler.txt" , "r");
    if(fp==NULL){
        perror("ogrenciler.txt");
        return 1;
    }
int no, puan, sonuc;
char ad[50];
int adet=0, toplam=0;
while((sonuc=fscanf(fp, "%d %49s %d" , &no , ad, &puan))==3){
    toplam+=puan;
    adet++;
    printf("No: %d | Ad: %s | Puan: %d \n" , no ,ad , puan);
}
if(ferror(fp))
puts("Okuma hatasi");
else if(sonuc==0)
puts("Gecersiz veri");
else if(adet==0)
puts("Kayit yok");
else
printf("Ortalama: %.2f\n" , (double)toplam/adet);
fclose(fp);
return 0;
}