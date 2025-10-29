#include <stdio.h>
int main() {
    int a, b,bcnn,ucln,x,y;
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    if (a<1) {
		printf("Loi: He so luong phai lon hon 0!\n");
    	return 0;
	}
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);
    if (b<1) {
		printf("Loi: He so luong phai lon hon 0!\n");
    	return 0;
	}
	x = a;
    y = b;
    while (x != y) {
        if (x > y)
            x = x - y;
        else
            y = y - x;
    }
    ucln = x;
    bcnn = (a * b) / ucln;
    printf("Boi chung nho nhat la: %d\n", bcnn);
    return 0;
}
