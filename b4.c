#include <stdio.h>

int main (){
	int m, n;
	printf("Vui long nhap chieu dai va chieu rong (m n): ");
	scanf("%d %d", &m, &n); 
	for (int i = 0; i < m; i++){
		for (int j = 0; j < n; j++){
			printf(" * ");
		}
		printf("\n");
	}
	return 0;
}
