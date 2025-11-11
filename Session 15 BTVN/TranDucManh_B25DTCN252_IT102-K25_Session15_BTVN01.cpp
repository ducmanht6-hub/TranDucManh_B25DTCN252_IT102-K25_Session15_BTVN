#include<stdio.h>

int main(){
	int a,b;
	int difference,product;
	printf("Nhap mot so nguyen a: ");
	scanf("%d",&a);
	printf("Nhap mot so nguyen b: ");
	scanf("%d",&b);
	difference = a - b;
	if(a - b == difference){
		difference = (a-b)* 1;
		printf("So chenh lech giua hai so la: %d\n",difference);
	}else{
		difference = (a-b)* -1;
		printf("So chenh lech giua hai so la: %d\n",difference);
	}
	printf("Hieu cua hai so nguyen la: %d\n",difference);
	product = a * b;
	printf("Tich cua hai so nguyen la: %d\n",product);
	return 0;
}
