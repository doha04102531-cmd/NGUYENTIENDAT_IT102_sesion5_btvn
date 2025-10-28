#include<stdio.h>
#include<math.h>
int main(){
	int kWh, loaiHo;
    float tienBacThang = 0, phuPhi = 0, tongTien = 0;

    printf("Nhap so dien tieu thu trong thang (kWh): ");
    scanf("%d", &kWh);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);

    if (kWh < 0 || loaiHo < 1 || loaiHo > 3) {
        printf("Du lieu khong hop le.\n");
        return 1;
    }
    if (kWh <= 50) {
        tienBacThang = kWh * 1500;
    } else if (kWh <= 100) {
        tienBacThang = 50 * 1500 + (kWh - 50) * 2000;
    } else if (kWh <= 200) {
        tienBacThang = 50 * 1500 + 50 * 2000 + (kWh - 100) * 2500;
    } else {
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kWh - 200) * 3000;
    }

    switch (loaiHo) {
        case 1: 
            phuPhi = tienBacThang * 0.05;
            break;
        case 2: 
            phuPhi = tienBacThang * 0.10;
            break;
        case 3: 
            phuPhi = tienBacThang * 0.08;
            break;
    }

    tongTien = tienBacThang + phuPhi;

    printf("Tien dien phai tra la: %.0f VND\n", tongTien);

    return 0;

}

