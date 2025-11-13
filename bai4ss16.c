#include <stdio.h>
#include <string.h>

int main(){
 	char str[] = "nghich thien ta than";
 	char ki_tu;
 	int count = 0;
 	printf("%s", str);
 	
 	printf("\nnhap ki tu can tim ");
 	scanf("%c", &ki_tu);
 	
 	
 	for(int i = 0; i < strlen(str); i++){
 		if(str[i] == ki_tu){
 			count++;
		 }
	}
	printf("ki tu (%c) xuat hien %d lan\n", ki_tu, count);
    return 0;
 }
