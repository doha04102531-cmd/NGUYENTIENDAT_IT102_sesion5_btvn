#include<stdio.h>
#include<math.h>
int main(){
	float a,b;
	char op;
	
	printf("Nhap so a:");
	scanf("%f",&a);
	
	printf("Nhap so b:");
	scanf("%f",&b);
	
	printf("Nhap toan tu:");
	scanf(" %c",&op);
	
	switch(op){
		case'+':
			printf("%.2f + %.2f = %.2f",a,b,a+b);
			break;
		case'-':
			printf("%.2f-%.2f=%.2f",a,b,a-b);
			break;
		case'*':
			printf("%.2f*%.2f=%.2f",a,b,a*b);
			break;
		case'/':
		if(b==0){
			printf("Khong the chia cho 0");
		} else{
			printf("%.2f/%.2f=%.2f",a,b,a/b);
		}	


}
	
}
