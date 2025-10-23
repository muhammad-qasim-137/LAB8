#include <stdio.h>
int main(){
	// pyramid loop
	
	int i,j,num=0;
	printf("pyramid func\n");
	for(i=1; i<6; i++){
		printf("%d",i);
		printf(":	");
			
		for(j=1; j<6; j++){
			num = i * j;
			printf("%3d",num);

		}
		printf("\n");
	}
	
	
	
	return 0;
}
