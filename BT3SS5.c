#include<stdio.h>
#include<math.h>
int main(){
	float diemTb;
	
	printf("Nhap diem trung binh:");
	scanf("%f",&diemTb);
	
	if(diemTb<0||diemTb>10){
		printf("Nhap lai diem tu 0-10"); 
	} else if (diemTb>=8){
		printf("Hoc luc gioi"); 
	} else if(diemTb>=6.5){
		printf("Hoc luc kha"); 
	} else if(diemTb>=5){
		printf("Hoc luc trung binh"); 
	} else {
		printf("Hoc luc yeu"); 
	} 
	} 
	



