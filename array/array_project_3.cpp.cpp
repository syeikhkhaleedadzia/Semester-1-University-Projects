#include <stdio.h>

void printArray (int [][3]);

int main()
{
	int matrik1[2][3] = {{1,2,3}, {4,5,6}};
	int matrik2[2][3] = {{1,2,3}, {4,5,0}};
	int matrik3[2][3] = {{1,2,0}, {4,0,0}};
	
	printArray(matrik1);
	printf("\n");
	
	printArray(matrik2);
	printf("\n");
	
	printArray(matrik3);
	printf("\n");
	
	return 0;
}

void printArray(int a[][3])
{
	int i, j;
	for(i = 0; i < 2; i++)
	{
		for(j = 0; j < 3; j++)
		    printf("%d ", a[i][j]);
		    
		printf("%\n");
	}
}
