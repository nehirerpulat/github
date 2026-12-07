#include <stdio.h>
#include <stdlib.h>
int main() {
int ogrencinot;
printf("Notu giriniz: \n");
scanf("%d" , &ogrencinot);
if(ogrencinot>60 && ogrencinot<=65)
printf("Harf karsiligi: DD");
else if(ogrencinot>65 && ogrencinot<=70)
printf("Harf karsiligi: DC");
else if(ogrencinot>70 && ogrencinot<=75)
printf("Harf karsiligi: CC");
else if(ogrencinot>75 && ogrencinot<=80)
printf("Harf karsiligi: CB");
else if(ogrencinot>80 && ogrencinot<=85)
printf("Harf karsiligi: BB");
else if(ogrencinot>85 && ogrencinot<=90)
printf("Harf karsiligi: BA");
else if(ogrencinot>90 && ogrencinot<=100)
printf("Harf karsiligi: AA");
else
printf("UYGUN DEGER GİRMEDİNİZ!");
return 0;
}