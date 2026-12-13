#include <stdio.h>
#include <stdlib.h>
int main () {
int ogrencisayisi, devamsizlik, kalan=0, gecen=0, toplam=0, i;
printf("Ogrenci sayisini giriniz\n");
scanf("%d" , &ogrencisayisi);
for( i=1; i<=ogrencisayisi; i++){
printf("%d ogrencinin devmsizligi:\n" , i);
scanf("%d" , &devamsizlik);
toplam +=devamsizlik;
if(devamsizlik>10){
    printf("devamsizliktan kaldi\n");
    kalan++;
}
else{
    printf("sinava girebilir\n");
    gecen++;
}

}
printf("Sinava girebilen ögrenci sayisi: %d\n" , gecen);
printf("Devamsizliktan kalan ögrenci sayisi: %d\n" , kalan);
printf("Sinifin ortalama devamsizligi: %d\n" , toplam/ogrencisayisi);

return 0;


}

