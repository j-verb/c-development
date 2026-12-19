#include <stdio.h>

int mult (int x, int y);
								
int main()
{
	int x;
	int y;
	printf("Plese input two numbers to multiply: ");
	scanf("%d", &x);
	scanf("%d", &y);
	printf("The product of your numbers are: %d\n", mult(x, y));
	getchar();
}
int mult(int x, int y){
	return x * y;
}

