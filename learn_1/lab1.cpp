#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>

using namespace std;


//? Bai1: Tinh tong va tich 3 so nguyen
// int main() {
//     int a, b, c;
//     long long tong, tich;

//     cout << "Nhap so a: ";
//     cin >> a;
//     cout << "Nhap so b: ";
//     cin >> b;
//     cout << "Nhap so c: ";
//     cin >> c;

//     tong = a + b + c;
//     tich = 1LL * a * b * c;

//     cout << "\nTong 3 so la: " << tong;
//     cout << "\nTich 3 so la: " << tich << endl;

//     return 0;
// }



//? Bai2: Tinh dien tich va chu vi hinh chu nhat
// int main()
// {
// 	double a, b, s, p;

// 	cout << "Nhap vao chieu dai hinh chu nhat: ";
// 	cin >> a;

// 	cout << "Nhap vao chieu rong hinh chu nhat: ";
// 	cin >> b;

//     s = a * b;
// 	p = 2 * (a + b);

// 	cout << "\nDien tich: " << s; 
// 	cout << "\nChu vi: " << p << endl;
// }



//? Bai3: Tinh chu vi va dien tich hinh tron
// int main() {
//     double r;
//     cout << "Nhap vao ban kinh: ";
//     cin >> r;

//     double chuVi = 2 * M_PI * r;       //chu vi: 2πr
//     double dienTich = M_PI * r * r;    //dien tich: πr²

//     cout << "Chu vi = " << chuVi << endl;
//     cout << "Dien tich = " << dienTich << endl;

// 	return 0;
// }



//? Bai4: Tinh tien hang va thue VAT
// int main() {
//     double soLuong, donGia, tien, thue;

//     cout << "Nhap so luong: ";
//     cin >> soLuong;

//     cout << "Nhap don gia: ";
//     cin >> donGia;

//     tien = soLuong * donGia;
//     thue = tien * 0.10;

//     cout << "\nTien: " << fixed << setprecision(0) << tien;
//     cout << "\nThue 10%: " << fixed << setprecision(0) << thue << endl;

//     return 0;
// }



//? Bai5: Tinh diem trung binh co he so
// int main() {
//     double toan, ly, hoa;
//     double hsToan, hsLy, hsHoa, diemTB;

//     cout << "Nhap diem Toan: ";
//     cin >> toan;
//     cout << "Nhap he so Toan: ";
//     cin >> hsToan;

//     cout << "Nhap diem Ly: ";
//     cin >> ly;
//     cout << "Nhap he so Ly: ";
//     cin >> hsLy;

//     cout << "Nhap diem Hoa: ";
//     cin >> hoa;
//     cout << "Nhap he so Hoa: ";
//     cin >> hsHoa;

//     diemTB = (toan * hsToan + ly * hsLy + hoa * hsHoa) / (hsToan + hsLy + hsHoa);

// 	cout << "\nDiem trung binh la: " << fixed << setprecision(2) << diemTB << endl;

//     return 0;
// }



//? Bai6: Tinh do dai doan thang AB
// int main() {
//     double x1, y1, x2, y2;
//     double AB;

//     cout << "Nhap toa do diem A (x y): ";
//     cin >> x1 >> y1;

//     cout << "Nhap toa do diem B (x y): ";
//     cin >> x2 >> y2;

//     AB = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));

//     cout << "\nDo dai doan AB = " << AB << endl;

//     return 0;
// }



//? Bai7: Tinh chu vi va dien tich tam giac
// int main() {
//     double xA, yA, xB, yB, xC, yC;

//     cout << "Nhap toa do diem A (xA yA): ";
//     cin >> xA >> yA;
//     cout << "Nhap toa do diem B (xB yB): ";
//     cin >> xB >> yB;
//     cout << "Nhap toa do diem C (xC yC): ";
//     cin >> xC >> yC;

//     double AB = sqrt(pow(xB - xA, 2) + pow(yB - yA, 2));
//     double BC = sqrt(pow(xC - xB, 2) + pow(yC - yB, 2));
//     double CA = sqrt(pow(xA - xC, 2) + pow(yA - yC, 2));

//     double chuVi = AB + BC + CA;

//     //& S = 1/2 * |AB x AC|
// 	double dienTich = 0.5 * abs((xB - xA) * (yC - yA) - (xC - xA) * (yB - yA));

//     cout << "\nChu vi = " << fixed << setprecision(2) << chuVi;
//     cout << "\nDien tich = " << fixed << setprecision(2) << dienTich << endl;

//     return 0;
// }



//? Bai8: Tinh tien cuoc taxi
// int main() {
//     double km, tien, tongTien;

//     cout << "Nhap so km da di: ";
//     cin >> km;

//     if (km <= 1) {
//         tien = 15000;
//     } else {
//         tien = 15000 + (km - 1) * 12000;
//     }

//     tongTien = tien * 1.10;

//     cout << fixed << setprecision(0);
//     cout << "\nTien chua thue: " << tien << "d";
//     cout << "\nTong tien va thue 10%: " << tongTien << "d" << endl;

//     return 0;
// }



//? Bai9: Tinh tong cac chu so cua so nguyen 4 chu so
// int main() {
//     int N;
//     int tong = 0;

//     cout << "Nhap so nguyen 4 chu so: ";
//     cin >> N;

//     tong = (N / 1000)              // chữ số hàng nghìn
//          + (N / 100 % 10)          // hàng trăm
//          + (N / 10 % 10)           // hàng chục
//          + (N % 10);               // hàng đơn vị

//     cout << "Tong cac chu so = " << tong << endl;

//     return 0;
// }



//? Bai10: Tinh chu vi, dien tich va duong cheo hinh vuong
// int main() {
//     double a;
//     double chuVi, dienTich, duongCheo;

//     cout << "Nhap do dai canh a: ";
//     cin >> a;

//     chuVi = 4 * a;
//     dienTich = a * a;
//     duongCheo = a * sqrt(2);

//     cout << fixed << setprecision(2);
//     cout << "\nChu vi = " << chuVi;
//     cout << "\nDien tich = " << dienTich;
//     cout << "\nDo dai duong cheo = " << duongCheo << endl;

//     return 0;
// }



//? Bai11: Tinh khoang cach tu diem den mat phang
// int main() {
//     double x, y, z;
//     double a, b, c, d;

//     cout << "Nhap toa do A(x, y, z): ";
//     cin >> x >> y >> z;

//     cout << "Nhap he so cua mp (a, b, c, d): ";
//     cin >> a >> b >> c >> d;

//     double khoangCach = abs(a*x + b*y + c*z + d) / sqrt(a*a + b*b + c*c);

//     cout << "Khoang cach tu A den mp la: " << khoangCach << endl;
//     return 0;
// }
