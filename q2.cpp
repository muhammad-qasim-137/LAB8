#include <stdio.h>
int main(){
int i,j,highest;
int matrix[3][3] = {
	{12,45,23},
	{22,45,43},
	{88,56,76}
};
highest = 0;
for (i=0; i < 3; i++){
	for (j=0; j < 3; j++){
		if(matrix[i][j] > highest){
			highest = matrix[i][j];
		}
}
}
printf("highest is: ");
printf("%d",highest);
return 0;
}
