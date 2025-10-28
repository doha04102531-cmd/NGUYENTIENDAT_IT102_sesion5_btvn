#include<stdio.h>
#include<math.h>
int main(){
	float  thuNhap,thueDong; 
	
	printf("Nhap muc thu nhap 1 thang(VND):");
	scanf("%f",&thuNhap);
	 
	 if(thuNhap<=5000000){
	 	thueDong = thuNhap *5/100; 
	 } else if(thuNhap<=10000000){
	 	thueDong = thuNhap *10/100; 
	 } else if(thuNhap>10000000){
	 	thueDong = thuNhap *15/100;	  
	 }
	 printf("Thue thu nhap phai dong la:%.0fVND\n",thueDong); 
}

