#include <stdio.h>
int main() {
	int a = 9;
	int b = 3;
	int tong = a + b;
	int hieu = a - b;
	int tich = a * b;
	float thuong = a / b;
	printf("tong cua chung la %d\n",tong);
	printf("hieu cua chung la %d\n",hieu);
	printf("tich cua chung la %d\n",tich);
	printf("thuong cua chung la %.2f",thuong);	
    return 0;
}
