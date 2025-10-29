#include <stdio.h>
int main() {
	int n,i;
	for(i=1;i<=9;i++) {
		printf("\n=== Bang cuu chuong cua %d ===\n",i);
		for (n=1;n<=10;n++) {
			printf("%d x %d=%d\n",i,n,i*n);
		}
	}
	return 0;	
}
