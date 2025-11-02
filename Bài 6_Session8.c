#include <stdio.h>

int main(){
	int listNumber[5] = {1,2,3,4,5};
	
	for(int i = 0; i < 5; i++){
		if(listNumber[i] %2 ==0){
		   listNumber[i] = listNumber[i] + 3;
		}else {
		   listNumber[i] = listNumber[i] + 2;
		}
	printf("Mang moi sau khi thay doi la : %d\n",listNumber[i]);	
		
        }
	return 0;
}
