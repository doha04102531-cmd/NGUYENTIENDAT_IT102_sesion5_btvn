#include<stdio.h>
#include<math.h>
int main(){
	int soM3;
	long money;
	
	printf("Nhap so met  khoi(m3) nuoc trong thang:");
	scanf("%d",&soM3);
	
	if(soM3<0){
		printf("So met khoi nuoc khong hop le!"); \
		return 0; 
	} 
	if(soM3<=10){
		money=soM3*6000; 
	} else if(soM3<=20){
		money=10*6000 +(soM3-10)*7000; 
	} else if(soM3<=30){
		money=10*6000 + 10*7000 +(soM3-20)*8500; 
	} else{
		money=10*6000 + 10*7000 + 10*8500 +(soM3-30)*10000; 
	}
	printf("So tien phai tra la:%ldVND",money);
	return 0; 
}
	
	


