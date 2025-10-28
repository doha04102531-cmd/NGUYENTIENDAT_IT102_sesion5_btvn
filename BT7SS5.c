#include<stdio.h>
#include<math.h>
int main(){
	char letter;
	
	printf("Nhap mot ky tu:");
	scanf("%c",&letter);
	
	if(letter>='a'&&letter<='z'){
		printf("Chu cai in hoa tuong ung:%c",letter-32);
	} else if(letter>='A'&&letter<='Z'){
		printf("Chu cai thuong tuong ung:%c",letter+32);	
	} else{
		printf("Khong phai la chu cai");
	}
}

