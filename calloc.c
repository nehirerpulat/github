#include <stdio.h>
#include <stdlib.h>
int main(){
	int *p=calloc(3, sizeof(int));
	if(p==NULL) return 1;
	p[0]=10; p[1]=20; p[2]=30;
	int *tmp=realloc(p, 5 * sizeof(int));
	if(tmp==NULL){
		free(p); return 1;
	}
	p=tmp;
	p[3]=40; p[4]=50;
	int i;
	for(i=0; i<5; i++)
	printf("%d " , p[i]);
	free(p); return 0;
}