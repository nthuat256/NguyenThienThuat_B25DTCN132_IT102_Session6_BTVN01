#include <stdio.h>
#include <math.h>
int main() {
	int n,i,x;
	printf("nhap so nguyen N: ");
	scanf("%d",&n);
	if (n<1) {
		printf("Loi: He so luong phai lon hon 0!\n");
    	return 0;
	}
	for(i = 2; i <= n; ++i) {
		x += i;
	}
	printf("Tong:%d\n",x);
}
