#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

//? Bai1: Tinh giai thua kep n!!
// int main() {
//     int n;
//     long long gt = 1;

//     cout << "Nhap n: ";
//     cin >> n;

//     // kiem tra hop le
//     if (n <= 0) {
//         cout << "dieu kien: n > 0" << endl;
//         return 0;
//     }

//     // tinh giai thua kep
//     //vd: 6!! = 6 × 4 × 2 , 7!! = 7 × 5 × 3 × 1
//     //& bat dau tu 2 neu n chan, bat dau tu 1 neu n le
//     //điều_kiện ? giá_trị_đúng : giá_trị_sai;
//     for (int i = (n % 2 == 0) ? 2 : 1; i <= n; i += 2) {
//         gt *= i;
//     }

//     cout << n << "!! = " << gt << endl;
//     return 0;
// }



//? Bai2: 
//* S=1+2+3+...+n
// int main() {
//     int n;
//     int S = 0;

//     cout << "Nhap n: ";
//     cin >> n;

//     if (n <= 0) {
//         cout << "Dieu kien: n > 0" << endl;
//         return 0;
//     }

//     for (int i = 1; i <= n; i++) {
//         S += i;
//     }

//     cout << "S = " << S << endl;
//     return 0;
// }



//* S=1+3+5+7+...+(2n+1) 
// int main() {
//     int n;
//     int S = 0;

//     cout << "Nhap n: ";
//     cin >> n;

//     if (n < 0) {
//         cout << "Dieu kien: n >= 0" << endl;
//         return 0;
//     }

//     for (int i = 0; i <= n; i++) {
//         // (2n+1)
//         S += 2 * i + 1;
//     }

//     cout << "S = " << S << endl;
//     return 0;
// }



//* S = n! giai thua
// int main() {
//     int n;
//     cout << "Nhap n: ";
//     cin >> n;

//     if (n < 0) {
//         cout << "Dieu kien: n >= 0\n";
//         return 0;
//     }

//     // chi so duong >= 0
//     unsigned long long S = 1;

//     for (int i = 1; i <= n; i++) {
//         S *= i;
//     }

//     cout << n << "! = " << S << endl;
//     return 0;
// }




//* S = 1/2.3 + 1/3.4 + 1/4.5 + ... + 1/(n(n+1)) */
// int main() {
//     int n;
//     double S = 0;

//     cout << "Nhap n: ";
//     cin >> n;

//     if (n < 2) {
//         cout << "Dieu kien: n >= 2" << endl;
//         return 0;
//     }

//     for (int i = 2; i <= n; i++) {
//         // 1.0 de chia kieu so thuc
//         S += 1.0 / (i * (i + 1));
//     }

//     cout << fixed << setprecision(4);
//     cout << "S = " << S << endl;

//     return 0;
// }



//* S = sqrt(3 + sqrt(3 + sqrt(3 + ... sqrt(3)))) */
// int main() {
//     int n;
//     double S = 0;

//     cout << "Nhap n: ";
//     cin >> n;

//     if (n <= 0) {
//         cout << "Dieu kien: n > 0" << endl;
//         return 0;
//     }

//     // tinh tu trong ra ngoai
//     for (int i = 1; i <= n; i++) {
//         S = sqrt(3 + S);
//     }

//     cout << fixed << setprecision(4);
//     cout << "S = " << S << endl;
//     return 0;
// }



//* S = sqrt(1^2 + 2^2 + 3^2 + ... + n^2) */
// int main() {
//     int n;
//     double S = 0;

//     cout << "Nhap n: ";
//     cin >> n;

//     if (n <= 0) {
//         cout << "Dieu kien: n > 0" << endl;
//         return 0;
//     }

//     // tinh tong binh phuong
//     for (int i = 1; i <= n; i++) {
//         S += i * i;
//     }

//     // can bac hai cua tong
//     S = sqrt(S);

//     cout << fixed << setprecision(4);
//     cout << "S = " << S << endl;

//     return 0;
// }



//? Bai3: Dem so luong so chia het cho 3 hoac 7 trong khoang tu 1 den 100 */
// int main() {
//     int count = 0;

//     cout << "Cac so chia het cho 3 or 7 tu 1-100: " << endl;

//     for (int i = 1; i <= 100; i++) {
//         if (i % 3 == 0 || i % 7 == 0) {
//             cout << i << " ";
//             count++;
//         }
//     }

//     cout << endl << "Tong co " << count << " so chia het cho 3 hoac 7." << endl;

//     return 0;
// }



//? Bai4: Kiem tra so nguyen to
int main() {
    int n;
    bool laNguyenTo = true;

    cout << "Nhap so nguyen duong n: ";
    cin >> n;

    if (n < 2) {
        // so nguyen to phai lon hon hoac bang 2
        // chia het cho 1 va chinh no
        cout << n << " khong phai la so nguyen to." << endl;
        return 0;
    }

    //! Nếu n ko nguyên tố thì n = a × b
    //! Khi đó: a > √n và b > √n (vô lý)

    //& vi du 6 = 2 * 3 (2 va 3 la uoc)
    //& 2 ≤ √6 và 3 ≥ √6, nen chi can kiem tra 1 ben la duoc: <= sqrt(n)

    //& số có ước chia hết (ngoài 1 và chính nó) thì không phải là số nguyên tố.

    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            laNguyenTo = false;
            break;
        }
    }

    if (laNguyenTo) {
        cout << n << " la so nguyen to." << endl;
    } else {
        cout << n << " khong phai la so nguyen to." << endl;
    }

    return 0;
}



//? Bai5: Phan tich thua so nguyen to
// int main() {
//     int n;
//     cout << "Nhap so nguyen duong n: ";
//     cin >> n;

//     if (n <= 0) {
//         cout << "Vui long nhap so nguyen duong!" << endl;
//         return 0;
//     }

//     cout << n << " = ";

//     bool first = true; // để không in dấu nhân ở đầu

//     // Duyệt từ 2 đến sqrt(n)
//     for (int i = 2; i <= sqrt(n); i++) {
//         int dem = 0; // đếm số lần i chia hết cho n
//         while (n % i == 0) {
//             dem++;
//             n /= i;
//         }
//         if (dem > 0) {
//             if (!first) {
//                 cout << " * ";
//             } 
//             cout << i;
//             if (dem > 1) {
//                 cout << "^" << dem;
//             } 
//             first = false;
//         }
//     }

//     // Nếu còn lại n > 1 thì n là số nguyên tố cuối cùng
//     if (n > 1) {
//         if (!first) {
//             cout << " * ";
//         }
//         cout << n;
//     }

//     cout << endl;
//     return 0;
// }



//? Bai6: Tinh diem trung binh cua n sinh vien
// int main() {
//     int n;
//     cout << "Nhap so luong sinh vien: ";
//     cin >> n;

//     if (n <= 0) {
//         cout << "So luong sinh vien phai > 0" << endl;
//         return 0;
//     }

//     //& tổng điểm trung bình của tất cả sinh viên
//     double tong = 0; 

//     for (int i = 1; i <= n; i++) {
//         double diem;

//         cout << "Nhap diem trung binh cua sinh vien thu " << i << ": ";
//         cin >> diem;

//         tong += diem;
//     }

//     double diemTB = tong / n;

//     cout << fixed << setprecision(2);
//     cout << "\nDiem trung binh cua tat ca sinh vien la: " << diemTB << endl;

//     return 0;
// }



//? Bai7: Tinh diem trung binh cua day so nhap tu ban phim den khi gap so cam canh 9999
//& Nhập các số: 10 8 11 10 7 9999
//& (10+8+11+10+7)/5=9.2
// int main() {
//     double n, tong = 0;
//     int dem = 0;

//     cout << "Nhap cac so (nhap 9999 de stop):\n";

//     while (true) {
//         cin >> n;

//         if (n == 9999) { // số cắm cành => dừng nhập
//             break;
//         }

//         tong += n;
//         dem++;
//     }

//     if (dem == 0) {
//         cout << "Khong co so nao duoc nhap!" << endl;
//     } else {
//         double trungBinh = tong / dem;

//         cout << fixed << setprecision(2);
//         cout << "\nTrung binh cong cua day so la: " << trungBinh << endl;
//     }

//     return 0;
// }



//? Bai8: In bang cuu chuong tu 1 den 9
// int main() {
//     for (int i = 1; i <= 9; i++) {
//         cout << "Bang nhan " << i << ":" << endl;

//         for (int j = 1; j <= 10; j++) {
//             cout << i << " x " << j << " = " << i * j << endl;
//         }
//         cout << endl;
//     }

//     return 0;
// }



//? Bai9: In bang tan, sin, cos cua goc tu 0 den 180 do
// int main() {
//     cout << "Goc" << setw(10) << "sin" << setw(15) << "cos" << setw(15) << "tan" << endl;
//     cout << "------------------------------------------" << endl;

//     for (int goc = 0; goc <= 180; goc += 5) {
//         double rad = goc * M_PI / 180.0;  // đổi độ sang radian
//         double s = sin(rad);
//         double c = cos(rad);
//         double t;

//         if (fabs(c) < 1e-10)  {
//             // tránh chia cho 0 khi cos = 0
//             cout << setw(3) << goc << setw(12) << s << setw(15) << c << setw(15) << "khong xac dinh" << endl;
//         }
//         else {
//             t = tan(rad);
//             cout << setw(3) << goc << setw(12) << s << setw(15) << c << setw(15) << t << endl;
//         }
//     }

//     return 0;
// }



//? Bai10: Tinh UCLN va BCNN cua 2 so nguyen duong
// int main() {
//     int M, N;
//     cout << "Nhap hai so nguyen M va N: ";
//     cin >> M >> N;

//     int a = M, b = N;

//     //& thuat toan Euclid
//     while (b != 0) {
//         int r = a % b;
//         // r là phần dư

//         //tự động “đổi chỗ” số lớn để chia dư số nhỏ
//         a = b; //b trở thành số lớn mới
//         b = r; // r (phần dư) trở thành số nhỏ mới
//     }

//     //& sau khi b=0, a chinh la UCLN
//     int UCLN = a; 
//     int BCNN = (M * N) / UCLN;

//     cout << "UCLN = " << UCLN << endl;
//     cout << "BCNN = " << BCNN << endl;

//     return 0;
// }



//? Bai11: In bang ma ky tu tu 33 den 255
// int main() {
//     cout << "Ma  Ky tu\n";

//     for (int i = 33; i <= 40; ++i) {
//         //& static_cast<newValue>(oldValue) thay cho (char)i
//         unsigned char ch = static_cast<unsigned char>(i); // unsigned tránh âm 0-255

//         cout << i << "  " << ch << '\n';
//     }

//     return 0;
// }



//? Bai12: Doi tien
// int main() {
//     int N;
//     cout << "Nhap so tien can doi (ngan dong): ";
//     cin >> N;

    
//     int menhGia[] = {500, 200, 100, 50, 20, 10, 5, 2, 1};
//     int soLuong;

//     cout << "\nChi tiet doi tien:\n";

//     for (int i = 0; i < 9; i++) {
//         if (N >= menhGia[i]) {
//             soLuong = N / menhGia[i];   // số tờ loại đó
//             N %= menhGia[i];      // cập nhật lại số tiền còn lại

//             cout << menhGia[i] << " ngan: " << soLuong << " to\n";
//         }
//     }

//     if (N > 0) {
//         cout << "So tien con lai khong doi duoc: " << N << " ngan\n";
//     }

//     return 0;
// }



//? Bai13: Tro choi doan so
//& a) máy đoán
int main() {
    int n;
    cout << "Nhap so lan doan toi da (n): ";
    cin >> n;

    int low = 1, high = 100; // khoảng đoán ban đầu
    int lan = 0;
    string phanhoi;

    cout << "Hay nghi ra 1 so trong khoang [1-100].\n";
    cout << "Toi (bot) se co toi da " << n << " lan de doan.\n";
    cout << "Moi lan ban tra loi: 'lon', 'nho' hoac 'dung'.\n\n";

    while (lan < n && low <= high) {
        // Máy chọn số đoán ở giữa (tối ưu kiểu nhị phân)
        int doan = (low + high) / 2;
        lan++;// tính mỗi lần chạy

        cout << "Lan doan " << lan << ": Toi doan so " << doan << ".\n";
        cout << "So ban nghi la lon, nho hay dung? ";
        cin >> phanhoi;

        if (phanhoi == "dung") {
            cout << "Tuyet voi! Toi da doan dung sau " << lan << " lan.\n";
            return 0;
        } 
        else if (phanhoi == "lon") {
            low = doan + 1;  // nghĩa là số bí mật > doan
        } 
        else if (phanhoi == "nho") {
            high = doan - 1; // nghĩa là số bí mật < doan
        } 
        else {
            cout << "Chi nhap 'lon', 'nho' hoac 'dung' thoi nhe!\n";
            lan--; // không tính lần sai định dạng
        }
    }

    cout << "\nHet luot doan roi! Toi chua doan ra so cua ban.\n";
    return 0;
}



//& b) người đoán
// #include <cstdlib>  // rand(), srand()
// #include <ctime>    // time()
// int main() {
//     srand(time(0)); // khởi tạo seed ngẫu nhiên theo thời gian hiện tại
//     int x = rand() % 100 + 1; 
//     // số bí mật ngẫu nhiên từ 1 đến 100
//     // chia lấy dư 100 => [0..99], +1 => [1..100]

//     int n;
//     cout << "Nhap so lan doan toi da (n): ";
//     cin >> n;

//     cout << "\nToi da nghi ra 1 so trong khoang [1..100].\n";
//     cout << "Ban co toi da " << n << " lan de doan!\n\n";

//     int doan, lan = 0;
//     bool trung = false;

//     while (lan < n) {
//         lan++;

//         cout << "Lan " << lan << " - Nhap so ban doan: ";
//         cin >> doan;

//         if (doan == x) {
//             cout << "Chuc mung! Ban da doan dung sau " << lan << " lan!\n";
//             trung = true;
//             break;
//         } else if (doan < x) {
//             cout << "So bi mat lon hon " << doan << ".\n";
//         } else {
//             cout << "So bi mat nho hon " << doan << ".\n";
//         }
//     }

//     if (!trung) {
//         cout << "\nHet luot! So bi mat la: " << x << endl;
//     }

//     return 0;
// }



//? Bai14: Chuyen doi he co so
#include <bitset>
int main() {
    unsigned int n;
    cout << "Nhap mot so nguyen duong: ";
    cin >> n;

    cout << "\nDang hien thi cua so " << n << " la:\n";

    // Hệ 10 (Decimal)
    cout << "He 10 (thap phan): " << dec << n << endl;

    // Hệ 16 (Hexadecimal)
    cout << "He 16 (thap luc phan): " << hex << uppercase << n << endl;

    // Hệ 8 (Octal)
    cout << "He 8 (bat phan): " << oct << n << endl;

    // Hệ 2 (Binary) — dùng bitset để hiển thị 32 bit
    cout << "He 2 (nhi phan): " << bitset<32>(n) << endl;

    return 0;
}
