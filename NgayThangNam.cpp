#include <iostream>
#include "NgayThangNam.h"
using namespace std;


// Đếm số ngày trong tháng, năm
int SoNgay(int Thang,int Nam){
    switch (Thang) {
        case 1: case 3:
        case 5: case 7:
        case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            if (Nam % 4 == 0) return 29;
            else return 28;
        default: return 0;
    }
}
// Hàm Nhập
void NgayThangNam::Nhap(){
    cout << "Nhap ngay: ";
    cin >> iNgay;
    cout << "Nhap thang: ";
    cin >> iThang;
    cout << "Nhap nam: ";
    cin >> iNam;
}
// Hàm Xuất
void NgayThangNam::Xuat(){
    cout << iNgay << "/" << iThang << "/" << iNam;
}
// Hàm tính ngày tháng năm tiếp theo
NgayThangNam NgayThangNam::NgayThangNamTiepTheo(){
    NgayThangNam kq;
    kq.iNgay=iNgay + 1;
    kq.iThang=iThang;
    kq.iNam=iNam;
    if (kq.iNgay > SoNgay(iThang,iNam)){
        kq.iNgay=1;
        kq.iThang=iThang+1;

        if (kq.iThang > 12){
            kq.iThang=1;
            kq.iNam=iNam+1;
        }
    }
    return kq;
}


