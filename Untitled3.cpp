#include <stdio.h>
int main(){
int i,j;
int matrix1[3][3] = {
	{12,45,23},
	{22,45,43},
	{88,56,76}
};
int matrix2[3][3] = {
	{34,67,4},
	{78,26,47},
	{23,54,76}
};
int total[3][3];
for (i=0; i < 3; i++){
	for (j=0; j < 3; j++){
		total[i][j] = matrix2[i][j] + matrix1[i][j];
		printf("%d",total[i][j]);
		printf("\n")
}
}
return 0;
}
