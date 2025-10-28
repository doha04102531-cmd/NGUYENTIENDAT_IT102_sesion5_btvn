
#include<stdio.h>
#include<math.h>
int main(){
	float a,b;
	
	printf("Nhap so a:");
	scanf("%f",&a);
	printf("Nhap so b:");
	scanf("%f",&b);
	
	if(a==0){
		if(b==0){
			printf("Phuong trinh vo so nghiem\n");
		} else{
			printf("Phuong trinh vo nghiem/n");
		} 
		
		}else{
			float x = -b / a;
			printf("Phuong trinh co 1 nghiem x=%.2f",x); 
		 
	}
 	
 	return 0; 
	 
}

