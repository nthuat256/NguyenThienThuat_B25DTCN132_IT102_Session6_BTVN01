#include <stdio.h>
int main() {
    int a, b;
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
    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    printf("Uoc chung lon nhat la: %d\n", a);
    return 0;
}

