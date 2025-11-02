#include <stdio.h>

int main(){
	int listNumber[100],size;
	
	printf("Moi ban nhap vao so phan tu:");
	scanf("%d",&size);
	
	for(int i =0; i < size; i++){
		printf("Gia tri cua listNumber[%d] la ",i);
		scanf("%d",&listNumber[i]);
		
		while(listNumber[i] %2==0){
			printf("Gia tri phai la so le . Vui long nhap lai\n");
			scanf("%d",&listNumber[i]);
		}
		
	}
	for(int i=0; i < size;i++){
		printf("Cac so le vua nhap la : %d",listNumber[i]);
	}
	
	
	
	
	
	
	
	
	return 0;
}

