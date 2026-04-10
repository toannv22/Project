#include <iostream>
#include "NgayThangNam.h"
using namespace std;

int main(){
    NgayThangNam a;
    a.Nhap(); // Nhập
    cout << "Ngay Thang Nam: ";
    a.Xuat();// Xuất
    NgayThangNam b;
    b = a.NgayThangNamTiepTheo(); // Ngày tháng năm tiếp theo
    cout << "\nNgay Thang Nam tiep theo: ";
    b.Xuat();// Xuất
    return 0;
}
