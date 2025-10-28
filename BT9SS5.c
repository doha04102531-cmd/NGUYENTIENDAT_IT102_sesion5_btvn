#include<stdio.h>
#include<math.h>
int main(){
	float hesoluong;
	int songaycong;
	int chucvu;
	long phucap = 0, thuong = 0 , luong; 
	printf("Nhap vao he so luong:");
	scanf("%f",&hesoluong);
	printf("Nhap vao so ngay cong:");
	scanf("%d",&songaycong);
	printf("Nhap vao chuc vu(1-2-3):");
	scanf("%d",&chucvu);
	if(songaycong<0||songaycong>31){
	printf("So ngay cong khong hop le.\n");
        return 1;
	}
	 switch (chucvu) {
        case 1:
            phucap = 500000;
            break;
        case 2:
            phucap = 1000000;
            break;
        case 3:
            phucap = 2000000;
            break;
        default:
            printf("Chuc vu khong hop le.\n");
            return 1;
    }
     if (songaycong > 26) {
        thuong = (songaycong - 26) * 200000;
    }

    luong = songaycong * 160000 * hesoluong + phucap + thuong;

    printf("Tong luong cua ban la: %ld VND\n", luong);

    return 0;


}

