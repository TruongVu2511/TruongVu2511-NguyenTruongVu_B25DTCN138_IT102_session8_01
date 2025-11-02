#include <stdio.h>

int main(){
	int listNumber[5] = {1,3,5,6,8};
	int evenNumber = 0;
	
	for(int i = 0; i < 5; i++){
		if(listNumber[i] % 2 ==0){
			printf("%d la so chan trong mang\n",listNumber[i]);
			evenNumber = 1;
		}
	}
		if(evenNumber == 0){
	
			printf("Khong co so chan trong mang\n");
		
	}
	return 0;
}
