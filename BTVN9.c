#include <stdio.h>

int main(){
    float hsl, luong, pc, thuong = 0;
    int nc, cv;

    printf("He so luong: "); scanf("%f", &hsl);
    printf("Ngay cong: "); scanf("%d", &nc);
    printf("Chuc vu (1-NV,2-TT,3-QL): "); scanf("%d", &cv);

    pc = (cv==1)?500000:(cv==2)?1000000:(cv==3)?2000000:0;
    if (!pc) return printf("Chuc vu khong hop le!\n"),0;
    if (nc > 26) thuong = (nc-26)*200000;

    luong = nc*160000*hsl + pc + thuong;
    printf("Luong: %.0f VND\n", luong);
    return 0;
	 
}
