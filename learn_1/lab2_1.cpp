#include <iostream>
#include <iomanip> 
#include <cmath>

using namespace std;

//? Bai1: Kiem tra so chan hay so le
// int main() {
//     int n;
//     cout << "Nhap mot so: ";
//     cin >> n;

//     if (n % 2 == 0) {
//         cout << "So chan" << endl;
//     } else {
//         cout << "So le" << endl;
//     }

//     return 0;
// }



//? Bai2: Tim so lon nhat trong 3 so
// int main() {
//     int a, b, c;
//     cout << "Nhap 3 so nguyen: ";
//     cin >> a >> b >> c;

//     int max;

//     if (a >= b && a >= c) {
//         max = a;
//     } else if (b >= a && b >= c) {
//         max = b;
//     } else {
//         max = c;
//     }

//     cout << "So lon nhat la: " << max << endl;

//     return 0;
// }



//? Bai3: Cho 2 nguoi choi danh nhau voi lua chon 
//& Bua = ‘B’; Bao = ‘O’; Keo =‘K’
// int main() {
//     char player1, player2;

//     cout << "Nhap lua chon cua nguoi choi 1 (B, O, K): ";
//     cin >> player1;
//     cout << "Nhap lua chon cua nguoi choi 2 (B, O, K): ";
//     cin >> player2;

//     player1 = toupper(player1);
//     player2 = toupper(player2);

//     if (player1 == player2) {
//         cout << "Hai nguoi hoa nhau!" << endl;
//     } else if (
//             (player1 == 'B' && player2 == 'K') ||  
//             (player1 == 'K' && player2 == 'O') || 
//             (player1 == 'O' && player2 == 'B')
//         ){
//         cout << "Nguoi choi 1 thang!" << endl;
//     } else if (
//             (player2 == 'B' && player1 == 'K') || 
//             (player2 == 'K' && player1 == 'O') || 
//             (player2 == 'O' && player1 == 'B')
//         ){
//         cout << "Nguoi choi 2 thang!" << endl;
//     } else {
//         cout << "Lua chon khong hop le!" << endl;
//     }

//     return 0;
// }



//? Bai4: Tinh luong nhan vien dua tren tham nien cong tac
// int main() {
//     int tnct;          
//     double heso;           
//     const double luongCB = 650000;

//     cout << "Nhap so thang cong tac (TNCT): ";
//     cin >> tnct;

//     if (tnct < 12) {
//         heso = 1.92;
//     } 
//     else if (tnct < 36) {
//         heso = 2.34;
//     } 
//     else if (tnct < 60) {
//         heso = 3.0;
//     } 
//     else {               
//         heso = 4.5;
//     }

//     double luong = heso * luongCB;

//     cout << fixed << setprecision(0);
//     cout << "He so luong: " << heso << endl;
//     cout << "Luong nhan vien: " << luong << " dong" << endl;

//     return 0;
// }



//? Bai5: Tinh tien karaoke theo gio thue
// int main() {
//     int gioStart, gioEnd;

//     const double giaCoBan = 30000;      // 3h dau tien: 30k
//     const double giaGiam = giaCoBan * 0.7; // sau 3h: giam 30%

//     double tien = 0;

//     cout << "Nhap gio bat dau: ";
//     cin >> gioStart;
//     cout << "Nhap gio ket thuc: ";
//     cin >> gioEnd;

//     // kiem tra gio hop le
//     if (gioStart < 8 || gioEnd > 24 || gioStart >= gioEnd) {
//         cout << "Gio khong hop le! chi trong khoang tu 8h -> 24h" << endl;
//         return 0;
//     }

//     int soGio = gioEnd - gioStart;

//     // Tinh tien theo so gio
//     if (soGio <= 3) {
//         tien = soGio * giaCoBan;
//     } else {
//         tien = 3 * giaCoBan + (soGio - 3) * giaGiam;
//     }

//     // giam 10% neu thue trong khung gio 8-17h
//     if (gioStart >= 8 && gioEnd <= 17) {
//         tien = tien * 0.9;
//     }

//     cout << fixed << setprecision(0);
//     cout << "So gio: " << soGio << "h" << endl;
//     cout << "Tong tien: " << tien << " dong" << endl;

//     return 0;
// }



//? Bai6: Xu ly ngay thang nam
// int main() {
//     int ngay, thang, nam;
//     cout << "Nhap ngay: ";
//     cin >> ngay;
//     cout << "Nhap thang: ";
//     cin >> thang;
//     cout << "Nhap nam: ";
//     cin >> nam;

//     int soNgayTrongThang;

//     //! +----------------------------------------------------------------------+ 
//     //&: Kiem tra ngay thang nam hop le

//     // kiem tra "thang" hop le
//     if (thang < 1 || thang > 12) {
//         cout << "Thang khong hop le!" << endl;
//         return 0;
//     }

//     // xac dinh so ngay trong thang
//     if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12) {
//         soNgayTrongThang = 31;
//     } 
//     else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
//         soNgayTrongThang = 30;
//     } 
//     else { // so ngay trong thang 2
//         if ((nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0)) {
//             //&: chia het cho 400 hoac chia het cho 4, nhung khong chia het cho 100
//             soNgayTrongThang = 29; // nam nhuan
//         }
//         else {
//             soNgayTrongThang = 28;
//         }
//     }

//     // kiem tra "ngay" hop le
//     if (ngay < 1 || ngay > soNgayTrongThang) {
//         cout << "Ngay khong hop le!" << endl;
//         return 0;
//     }
//     //! +----------------------------------------------------------------------+

//     // xac dinh quy cua thang
//     int quy;
//     if (thang <= 3) {
//         quy = 1;
//     }
//     else if (thang <= 6) {
//         quy = 2;
//     }
//     else if (thang <= 9) {
//         quy = 3;
//     }
//     else {
//         quy = 4;
//     }

//     cout << "\nThang " << thang << " thuoc quy " << quy << " trong nam." << endl;
//     cout << "Thang nay co " << soNgayTrongThang << " ngay." << endl;

//     //! +----------------------------------------------------------------------+ 
//     //& xac dinh ngay hom sau
//     int ngaySau = ngay, thangSau = thang, namSau = nam;

//     if (ngay < soNgayTrongThang) {
//         ngaySau++;
//     } else {
//         // sang thang moi
//         ngaySau = 1;

//         if (thang == 12) {
//             thangSau = 1;
//             namSau++;
//         } else {
//             thangSau++;
//         }
//     }

//     //& xac dinh ngay hom truoc
//     int ngayTruoc = ngay, thangTruoc = thang, namTruoc = nam;
//     if (ngay > 1) {
//         ngayTruoc--;
//     } else { 
//         // lui ve thang truoc
//         if (thang == 1) {
//             thangTruoc = 12;
//             namTruoc--;
//         } else {
//             thangTruoc--;
//         }

//         // so ngay cua thang truoc
//         if (thangTruoc == 1 || thangTruoc == 3 || thangTruoc == 5 || thangTruoc == 7 || thangTruoc == 8 || thangTruoc == 10 || thangTruoc == 12) {
//             ngayTruoc = 31;
//         }
//         else if (thangTruoc == 4 || thangTruoc == 6 || thangTruoc == 9 || thangTruoc == 11) {
//             ngayTruoc = 30;
//         }
//         else {
//             if ((namTruoc % 400 == 0) || (namTruoc % 4 == 0 && namTruoc % 100 != 0))
//                 ngayTruoc = 29;
//             else
//                 ngayTruoc = 28;
//         }
//     }

//     cout << "Ngay hom truoc: " << ngayTruoc << "/" << thangTruoc << "/" << namTruoc << endl;
//     cout << "Ngay hom sau: " << ngaySau << "/" << thangSau << "/" << namSau << endl;

//     //! +----------------------------------------------------------------------+ 

//     return 0;
// }



//? Bai7: Tim max/min trong 3 so
// int main() {
//     int a, b, c;
//     cout << "Nhap 3 so nguyen: ";
//     cin >> a >> b >> c;

//     int lonNhat, nhoNhat;

//     // set default tam thoi
//     lonNhat = a;
//     nhoNhat = a;

//     //& tim so lon nhat
//     if (b > lonNhat) {
//         lonNhat = b;
//     }
//     if (c > lonNhat) {
//         lonNhat = c;
//     }

//     //& tim so nho nhat
//     if (b < nhoNhat) {
//         nhoNhat = b;
//     }
//     if (c < nhoNhat) {
//         nhoNhat = c;
//     }

//     cout << "So lon nhat la: " << lonNhat << endl;
//     cout << "So nho nhat la: " << nhoNhat << endl;

//     return 0;
// }



//? Bai8: Tim max/min trong 4 so
// int main() {
//     int a, b, c, d;
//     cout << "Nhap 4 so nguyen: ";
//     cin >> a >> b >> c >> d;

//     int lonNhat, nhoNhat;

//     // Set default tam thoi
//     lonNhat = a;
//     nhoNhat = a;

//      // tim so lon nhat
//     if (b > lonNhat)
//         lonNhat = b;
//     if (c > lonNhat)
//         lonNhat = c;
//     if (d > lonNhat)
//         lonNhat = d;

//      // tim so nho nhat
//     if (b < nhoNhat)
//         nhoNhat = b;
//     if (c < nhoNhat)
//         nhoNhat = c;
//     if (d < nhoNhat)
//         nhoNhat = d;

//     cout << "So lon nhat la: " << lonNhat << endl;
//     cout << "So nho nhat la: " << nhoNhat << endl;

//     return 0;
// }



//? Bai9: Xep loai hoc luc sinh vien dua tren diem trung binh
// int main() {
//     double diemTrungBinh;
//     string xepLoai;

//     cout << "Nhap diem trung binh: ";
//     cin >> diemTrungBinh;

//     if (diemTrungBinh >= 9.0) {
//         xepLoai = "Xuat sac";
//     } 
//     else if (diemTrungBinh >= 8.0) {
//         xepLoai = "Gioi";
//     } 
//     else if (diemTrungBinh >= 7.0) {
//         xepLoai = "Kha";
//     } 
//     else if (diemTrungBinh >= 5.0) {
//         xepLoai = "Trung binh";
//     } 
//     else {
//         xepLoai = "Yeu";
//     }

//     cout << "Xep loai: " << xepLoai << endl;
//     return 0;
// }



//? Bai10: Giai phuong trinh bac nhat ax + b = 0
// int main() {
//     double a, b, x;

//     cout << "Giai phuong trinh bac nhat: ax + b = 0" << endl;
//     cout << "Nhap a: ";
//     cin >> a;
//     cout << "Nhap b: ";
//     cin >> b;

//     if (a == 0) {
//         if (b == 0) {
//             cout << "Phuong trinh co vo so nghiem." << endl;
//         } else {
//             cout << "Phuong trinh vo nghiem." << endl;
//         }
//     } else {
//         x = -b / a;
//         cout << "Phuong trinh co nghiem duy nhat: x = " << x << endl;
//     }

//     return 0;
// }



//? Bai11: Tinh toan tren 2 phan so
// int main() {
//     long long tu1, mau1, tu2, mau2;

//     cout << "Nhap phan so thu 1 (tu mau): ";
//     cin >> tu1 >> mau1;
//     cout << "Nhap phan so thu 2 (tu mau): ";
//     cin >> tu2 >> mau2;

//     // kiem tra mau so khac 0
//     if (mau1 == 0 || mau2 == 0) {
//         cout << "Loi! Mau so phai khac 0." << endl;
//         return 0;
//     }

//     long long tong_tu   = tu1 * mau2 + tu2 * mau1;
//     long long tong_mau  = mau1 * mau2;

//     long long hieu_tu   = tu1 * mau2 - tu2 * mau1;
//     long long hieu_mau  = mau1 * mau2;

//     long long tich_tu   = tu1 * tu2;
//     long long tich_mau  = mau1 * mau2;

//     long long thuong_tu = tu1 * mau2;
//     long long thuong_mau = mau1 * tu2;

//     // kiem tra truong hop phan so thu 2 = 0
//     if (thuong_mau == 0) {
//         cout << "Khong the chia phan so co tu = 0" << endl;
//     }

//     cout << "Tong: "  << tong_tu   << "/" << tong_mau   << endl;
//     cout << "Hieu: "  << hieu_tu   << "/" << hieu_mau   << endl;
//     cout << "Tich: "  << tich_tu   << "/" << tich_mau   << endl;

//     if (thuong_mau != 0)
//         cout << "Thuong: " << thuong_tu << "/" << thuong_mau << endl;

//     return 0;
// }



//? Bai12: Kiem tra ky tu nhap vao
// int main() {
//     char kyTu;

//     cout << "Nhap mot ky tu: ";
//     cin >> kyTu;

//     if (kyTu >= 'A' && kyTu <= 'Z') {
//         // ASCII, tu dong chuyen qua 'A' = 65, 'Z' = 90
//         cout << "Day la ky tu CHU IN HOA." << endl;
//     }
//     else if (kyTu >= 'a' && kyTu <= 'z') {
//         cout << "Day la ky tu CHU THUONG." << endl;
//     }
//     else if (kyTu >= '0' && kyTu <= '9') {
//         cout << "Day la ky tu SO." << endl;
//     }
//     else {
//         cout << "Day la ky tu KHAC." << endl;
//     }

//     return 0;
// }



//? Bai13: Tinh tien dien theo bậc thang
// int main() {
//     int soDien;
//     double tien = 0;
//     double thue, tongTien;

//     cout << "Nhap so dien tieu thu: ";
//     cin >> soDien;

//     // kiem tra so hop le
//     if (soDien <= 0) {
//         cout << "So dien phai la so nguyen duong!" << endl;
//         return 0;
//     }

//     // tinh tien dien theo bac thang
//     if (soDien <= 100) { //100 kWh dau
//         tien = soDien * 550;
//     } 
//     else if (soDien <= 150) { // 50 kwh tiep
//         tien = 100 * 550 + (soDien - 100) * 900;
//     } 
//     else if (soDien <= 200) { // 50 kwh tiep
//         tien = 100 * 550 + 50 * 900 + (soDien - 150) * 1250;
//     } 
//     else if (soDien <= 300) { // 100 kwh tiep
//         tien = 100 * 550 + 50 * 900 + 50 * 1250 + (soDien - 200) * 1450;
//     } 
//     else { // tren 300 kWh
//         tien = 100 * 550 + 50 * 900 + 50 * 1250 + 100 * 1450 + (soDien - 300) * 1700;
//     }

//     // tinh thue 10%
//     thue = tien * 0.10;
//     tongTien = tien + thue;

//     cout << fixed << setprecision(0);
//     cout << "\nTien dien truoc thue: " << tien << " VND" << endl;
//     cout << "Tien thue 10%: " << thue << " VND" << endl;
//     cout << "Tong tien phai tra: " << tongTien << " VND" << endl;

//     return 0;
// }



//? Bai14: Tinh luong nhan vien theo tuan
// int main() {
//     cout << "Chon ma so nhan vien:\n";
//     cout << "  1. Nha quan ly (luong co dinh X)\n";
//     cout << "  2. Cong nhan lam theo gio (Y trong 40 gio dau, vuot gio: 1.5*Y)\n";
//     cout << "  3. Cong nhan theo loi nhuan (500,000 + 7% doanh so Z)\n";
//     cout << "  4. Cong nhan theo san pham (N san pham, moi sp S dong)\n";

//     int ma;
//     cout << "Nhap ma so (1-4): ";
//     cin >> ma;

//     double luong = 0.0;

//     if (ma == 1) {
//         // 1) Nha quan ly: luong co dinh X
//         double X;
//         cout << "Nhap luong co dinh X (VND/tuan): ";
//         cin >> X;
//         luong = X;

//     } else if (ma == 2) {
//         // 2) Cong nhan lam theo gio
//         double Y, H;
//         cout << "Nhap luong co ban theo gio Y (VND/gio): ";
//         cin >> Y;
//         cout << "Nhap so gio lam trong tuan H: ";
//         cin >> H;

//         const double gioChuan = 40.0;
//         if (H <= gioChuan) {
//             luong = H * Y;
//         } else {
//             double gioVuot = H - gioChuan;
//             luong = gioChuan * Y + gioVuot * (1.5 * Y);
//         }

//     } else if (ma == 3) {
//         // 3) Cong nhan theo loi nhuan
//         double Z;
//         cout << "Nhap doanh so Z (VND/tuan): ";
//         cin >> Z;
//         luong = 500000.0 + 0.07 * Z;

//     } else if (ma == 4) {
//         // 4) Cong nhan theo san pham
//         double N, S;
//         cout << "Nhap so san pham N: ";
//         cin >> N;
//         cout << "Nhap don gia moi san pham S (VND/sp): ";
//         cin >> S;
//         luong = N * S;

//     } else {
//         cout << "Ma so khong hop le.\n";
//         return 0;
//     }

//     cout << "\nLuong phai tra trong tuan: "
//         << fixed << setprecision(0) << luong << " VND\n";

//     return 0;
//}


//? Bai15: Doc so co 3 chu so
// int main() {
//     int so;
//     cout << "Nhap mot so nguyen co 3 chu so: ";
//     cin >> so;

//     // kiem tra so hop le
//     if (so < 100 || so > 999) {
//         cout << "So nhap khong hop le! (chi nhap tu 100 den 999)" << endl;
//         return 0;
//     }

//     int tram = so / 100;           // hang tram
//     int chuc = (so / 10) % 10;     // hang chuc
//     int donvi = so % 10;           // hang don vi

//     cout << "Cach doc: ";

//     //& doc hang tram
//     if (tram == 1) cout << "Mot tram ";
//     else if (tram == 2) cout << "Hai tram ";
//     else if (tram == 3) cout << "Ba tram ";
//     else if (tram == 4) cout << "Bon tram ";
//     else if (tram == 5) cout << "Nam tram ";
//     else if (tram == 6) cout << "Sau tram ";
//     else if (tram == 7) cout << "Bay tram ";
//     else if (tram == 8) cout << "Tam tram ";
//     else if (tram == 9) cout << "Chin tram ";

//     //& doc hang chuc
//     if (chuc == 0 && donvi == 0) {
//         cout << endl;
//         return 0;
//     } 
//     else if (chuc == 0 && donvi != 0)
//         cout << "le ";
//     else if (chuc == 1)
//         cout << "muoi ";
//     else if (chuc == 2)
//         cout << "hai muoi ";
//     else if (chuc == 3)
//         cout << "ba muoi ";
//     else if (chuc == 4)
//         cout << "bon muoi ";
//     else if (chuc == 5)
//         cout << "nam muoi ";
//     else if (chuc == 6)
//         cout << "sau muoi ";
//     else if (chuc == 7)
//         cout << "bay muoi ";
//     else if (chuc == 8)
//         cout << "tam muoi ";
//     else if (chuc == 9)
//         cout << "chin muoi ";

//     //& doc hang don vi
//     if (donvi == 1 && chuc != 0 && chuc != 1)
//         cout << "mot";
//     else if (donvi == 2)
//         cout << "hai";
//     else if (donvi == 3)
//         cout << "ba";
//     else if (donvi == 4)
//         cout << "bon";
//     else if (donvi == 5 && chuc != 0)
//         cout << "lam";
//     else if (donvi == 5 && chuc == 0)
//         cout << "nam";
//     else if (donvi == 6)
//         cout << "sau";
//     else if (donvi == 7)
//         cout << "bay";
//     else if (donvi == 8)
//         cout << "tam";
//     else if (donvi == 9)
//         cout << "chin";

//     cout << endl;
//     return 0;
// }


//? Bai16: Giai phuong trinh bac 2
// int main() {
//     double a, b, c;
//     cout << "Giai phuong trinh bac 2: ax^2 + bx + c = 0" << endl;
//     cout << "Nhap he so a: ";
//     cin >> a;
//     cout << "Nhap he so b: ";
//     cin >> b;
//     cout << "Nhap he so c: ";
//     cin >> c;

//     // truong hop phuong trinh bac nhat: a = 0
//     if (a == 0) {
//         if (b == 0) {
//             if (c == 0)
//                 cout << "Phuong trinh co vo so nghiem." << endl;
//             else
//                 cout << "Phuong trinh vo nghiem." << endl;
//         } else {
//             double x = -c / b;
//             cout << "Phuong trinh bac nhat, co nghiem duy nhat x = " << x << endl;
//         }
//     } 
//     else {
//         // phuong trinh bac 2 a != 0
//         double delta = b * b - 4 * a * c;

//         cout << "Delta = " << delta << endl;

//         if (delta > 0) {
//             double x1 = (-b + sqrt(delta)) / (2 * a);
//             double x2 = (-b - sqrt(delta)) / (2 * a);
//             cout << "Phuong trinh co 2 nghiem phan biet:" << endl;
//             cout << "x1 = " << x1 << endl;
//             cout << "x2 = " << x2 << endl;
//         } 
//         else if (delta == 0) {
//             double x = -b / (2 * a);
//             cout << "Phuong trinh co nghiem kep: x1 = x2 = " << x << endl;
//         } 
//         else {
//             cout << "Phuong trinh vo nghiem (delta < 0)." << endl;
//         }
//     }

//     return 0;
// }
