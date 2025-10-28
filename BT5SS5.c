#include<stdio.h>
#include<math.h>
int main(){
	int tuoi;
	float tienve,giave;
	
	printf("Nhap tuoi cua khach hang:");
	scanf("%d",&tuoi);
	
	giave = 20000;
	if(tuoi<0||tuoi>100){
		printf("Tuoi khong hop le"); 
	} else if(tuoi<6){
		tienve = giave * 0;
	}else if(tuoi<=18){
		tienve = giave * 0.5;	
	} else if(tuoi<=60){
		tienve = giave * 1.0;
	}else if(tuoi>60){
		tienve = giave * 0.7;
	}
	printf("So tien ve la:%.0fVND",tienve);	 
}


