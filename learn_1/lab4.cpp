#include <bits/stdc++.h>
using namespace std;


//? Bai 1 - tinh tong cac phan tu chia het cho 3
int main() {
    int n;
    cout << "Nhap so phan tu n: ";
    cin >> n;

    int *mangA = new int[n];
    cout << "Nhap mang:\n";
    for (int *p = mangA; p < mangA + n; p++) {
        cin >> *p;
    }

    int tong = 0;
    for (int *p = mangA; p < mangA + n; p++) {
        if (*p % 3 == 0) {
            tong += *p;
        }
    }

    cout << tong << endl;

    delete []mangA;

    return 0;
}


//? Bai 2 - dem so lan xuat hien
// int main() {
//     int n;
//     cout << "Nhap so phan tu n: ";
//     cin >> n;

//     int *a = new int[n];
//     cout << "Nhap mang:\n";
//     for (int *p = a; p < a + n; p++) {
//         cin >> *p;
//     }

//     // Tim phan tu trung va dem so lan xuat hien
//     for (int *p = a; p < a + n; p++) {

//         //& Kiểm tra phần tử *p đã xét trước đó chưa
//         bool checked = false;
//         for (int *k = a; k < p; k++) {
//             //* k < p kiem tra phan tu truoc do, phan tu truoc p. vi lan dau k < 0 -> ko chạy
//             if (*k == *p) {
//                 checked = true;
//                 break;
//             }
//         }
//         if (checked) continue;

//         //& Đếm số lần xuất hiện của *p
//         int dem = 0;
//         for (int *q = p; q < a + n; q++) {
//             if (*q == *p) { //* duyet qua mảng a, bắt đầu từ chỗ p đang đứng
//                 dem++;
//             }
//         }

//         //& Nếu xuất hiện > 1 lần
//         if (dem > 1) {
//             cout << "Gia tri " << *p << " xuat hien " << dem << " lan\n";
//         }
//     }

//     delete[] a;
//     a = nullptr;

//     return 0;
// }


//? Bai 3 - lấy nhiều phần tử nhất sao cho tổng nhỏ hơn X
// #include <algorithm> //sort()
// int main() {
//     int n, x;
//     cout << "Nhap so phan tu n: ";
//     cin >> n;

//     int *a = new int[n];

//     cout << "Nhap mang:\n";
//     for (int *p = a; p < a + n; p++) {
//         cin >> *p;
//     }

//     cout << "Nhap gia tri X: ";
//     cin >> x;

//     // Sap xep mang tang dan, de lay cac so nho nhat truoc
//     sort(a, a + n); //(begin, end);

//     int tong = 0;
//     int dem = 0;
    
//     cout << "\nCac so duoc chon: ";
    
//     for (int *p = a; p < a + n; p++) {
//         if (tong + *p < x) {
//             tong += *p;
//             cout << *p << " ";
//             dem++;
//         } else {
//             // Vi mang da sap xep, neu so hien tai lam tong >= x 
//             // thi cac so sau chac chan cung vay -> dung lai luon
//             break; 
//         }
//     }

//     cout << "\nTong cua chung: " << tong;
//     cout << "\nSo luong phan tu lay duoc nhieu nhat la: " << dem << endl;

//     delete[] a;

//     return 0;
// }


//? Bai 4 - Tìm dãy con dài nhất trong a được sắp tăng dần.
// int main() {
//     int n;
//     cout << "Nhap so phan tu n: ";
//     cin >> n;

//     int *a = new int[n];

//     cout << "Nhap mang:\n";
//     for (int *p = a; p < a + n; p++) {
//         cin >> *p;
//     }

//     //& THUAT TOAN: Tim day con tang dai nhat
//     int maxLen = 1;         // Lưu kỷ lục độ dài nhất
//     int *bestStart = a;     // lưu vị trí bắt đầu dãy con dài nhất

//     int currentLen = 1;     // Do dai chuoi hien tai
//     int *currentStart = a;  // tro vao dau day con dang xet

//     for (int i = 1; i < n; i++) {
//         // Neu phan tu hien tai > phan tu truoc do
//         if (a[i] > a[i - 1]) {
//             currentLen++;
//         } else {
//             // Neu đứt chuoi tăng là a[i] <= a[i-1], kết thúc tại a[i-1]
//             if (currentLen > maxLen) {
//                 //kiem tra de cap nhat ky luc maxLen
//                 maxLen = currentLen;
//                 bestStart = currentStart;
//             }
            
//             currentLen = 1; //reset biến độ dài hiện tại
//             currentStart = a + i; //bắt đầu tại vị trí đang xét để tiếp tục khi chuỗi cũ bị đứt
//         }
//     }

//     //& tránh truong hop 1 2 3 4 5, ko vao else de cap nhat maxLen -> van = 1
//     if (currentLen > maxLen) {
//         maxLen = currentLen;
//         bestStart = currentStart;
//     }

//     cout << "\nDay con tang dai nhat co do dai: " << maxLen << endl;
//     cout << "Cac phan tu: ";
//     for (int i = 0; i < maxLen; i++) {
//         // In ra gia tri từ vi tri con tro bestStart
//         cout << bestStart[i] << " ";
//     }
//     cout << endl;

//     delete[] a;
//     a = nullptr;

//     return 0;
// }


//? Bai 5 - Tách tên từ chuỗi họ và tên
// #include <cstring> // Thu vien de dung strlen
// int main() {
//     char *hoTen = new char[100];

//     cout << "Nhap ho va ten: ";
//     // getline(cin, bien_string); dành cho string
//     // cin.getline(ten_mang_char, kich_thuoc) — dành cho char[] / char*
//     cin.getline(hoTen, 100);

//     // &TIM VI TRI TEN: Duyet tu cuoi string nguoc lai
//     int n = strlen(hoTen);
//     char *p = hoTen + n - 1; // trỏ vào ký tự cuối cùng, -1 vì len

//     // Chay nguoc ve dau chuoi, cho den khi gap khoang trang hoac het chuoi
//     while (p >= hoTen && *p != ' ') {
//         p--;
//     }

//     // Sau vong lap, p ở vị trí khoảng trắng, +1 lên để vào đầu chuỗi
//     char *ten = p + 1;

//     //! cout << *ten << endl; giải tham chiếu vị trí con trỏ ten
//     cout << "Phan ten da tach: " << ten << endl; //*in chuỗi bắt đầu từ địa chỉ đó đến '\0'

//     delete[] hoTen;
//     hoTen = nullptr;

//     return 0;
// }


//? Bai 6 - Trộn 2 mảng tăng dần thành 1
// int main() {
//     int n;
//     cout << "Nhap so luong phan tu mang A: ";
//     cin >> n;
//     int *a = new int[n];

//     cout << "Nhap mang A (tang dan):" << endl;
//     for (int *p = a; p < a + n; p++) {
//         cin >> *p;
//     }

//     int m;
//     cout << "Nhap so luong phan tu mang B: ";
//     cin >> m;
//     int *b = new int[m];

//     cout << "Nhap mang B (tang dan):" << endl;
//     for (int *p = b; p < b + m; p++) {
//         cin >> *p;
//     }

//     int *c = new int[n + m];
//     int i = 0, j = 0, k = 0;

//     //& Trộn 2 mảng, lấy phần tử nhỏ hơn trước
//     while (i < n && j < m) {
//         if (a[i] <= b[j]) {
//             c[k++] = a[i++];
//         } else {
//             c[k++] = b[j++];
//         }
//     }

//     // Chép phần còn lại
//     while (i < n) {
//         c[k++] = a[i++];
//     }
//     while (j < m) {
//         c[k++] = b[j++];
//     }

//     cout << "\nMang sau khi tron: ";
//     for (int *p = c; p < c + (n + m); p++) {
//         cout << *p << " ";
//     }

//     delete[] a;
//     delete[] b;
//     delete[] c;

//     return 0;
// }


//? Bai 7 - Trộn 2 mảng ra 1 mảng mới loại bỏ trùng
// check X có tồn tại trong mảng abc ko
// bool tonTai(int x, int *arr, int size) {
//     //Duyệt từ đầu tới cuối mảng
//     for (int i = 0; i < size; i++) {
//         if (arr[i] == x) return true;
//     }
//     return false;
// }

// int main() {
//     int n;
//     cout << "Nhap so luong phan tu mang A: ";
//     cin >> n;
//     int *a = new int[n];
//     cout << "Nhap cac phan tu mang A: " << endl;
//     for (int *p = a; p < a + n; p++) {
//         cin >> *p;
//     }
        
//     int m;
//     cout << "Nhap so luong phan tu mang B: ";
//     cin >> m;
//     int *b = new int[m];
//     cout << "Nhap cac phan tu mang B: " << endl;
//     for (int *p = b; p < b + m; p++) {
//         cin >> *p;
//     }

//     int *c = new int[n + m];
//     int k = 0;

//     // Duyệt mảng A: Nếu phần tử không có trong B thì lấy vào C
//     for (int i = 0; i < n; i++) {
//         if (!tonTai(a[i], b, m)) {
//             c[k++] = a[i];
//         }
//     }
//     // Duyệt mảng B: Nếu phần tử không có trong A thì lấy vào C
//     for (int j = 0; j < m; j++) {
//         if (!tonTai(b[j], a, n)) {
//             c[k++] = b[j];
//         }
//     }

//     if (k == 0) {
//         cout << "\nKhong co phan tu nao thoa man dieu kien." << endl;
//     } else {
//         cout << "\nMang sau khi loc phan tu chung: ";
//         for (int *p = c; p < c + k; p++) {
//             cout << *p << " ";
//         }
//         cout << endl;
//     }

//     delete[] a;
//     delete[] b;
//     delete[] c;

//     return 0;
// }

//? Bai 8 - bỏ khoảng trắng thừa, chữ cái đầu tiên mỗi từ viết hoa
// int main() {
//     char *S = new char[200];
//     cout << "Nhap xau S: ";
//     cin.getline(S, 200);

//     stringstream ss(S);
//     string word;
    
//     // Dùng một con trỏ chạy 'write' để ghi đè lại kết quả vào S
//     char *write = S; 
//     bool tuDauTien = true;

//     while (ss >> word) {
        
//         if (!tuDauTien) {
//             *write = ' '; 
//             write++;
//         }

//         for (int i = 0; i < word.length(); i++) {
//             if (i == 0) {
//                 *write = toupper(word[i]);
//             } else {
//                 *write = tolower(word[i]);
//             }
//             write++; // Ghi xong 1 ký tự thì dịch con trỏ sang ô tiếp theo
//         }

//         tuDauTien = false;
//     }

//     //& ĐẶC BIỆT QUAN TRỌNG: Kết thúc xâu bằng ký tự null
//     *write = '\0';

//     cout << "Xau sau khi chuan hoa: [" << S << "]" << endl;

//     delete[] S;
//     S = nullptr;

//     return 0;
// }

//? Bai 9 - nối chuỗi S vào sau chuỗi T mà không sử dụng hàm có sẵn
// int main() {
//     char *T = new char[100];
//     char *S = new char[100];

//     cout << "Nhap chuoi T: ";
//     cin.getline(T, 100);
//     cout << "Nhap chuoi S: ";
//     cin.getline(S, 100);

//     //* Tự tính độ dài chuỗi (không dùng strlen)
//     // int lenT = strlen(T);
//     // int lenS = strlen(S);
//     int lenT = 0;
//     while (*(T + lenT) != '\0') {
//         lenT++;
//     }
//     int lenS = 0;
//     while (*(S + lenS) != '\0') {
//         lenS++;
//     }

//     // Cấp phát vùng nhớ mới đủ chứa cả hai chuỗi
//     // +1 là để dành chỗ cho ký tự kết thúc '\0'
//     char *Result = new char[lenT + lenS + 1];

//     int k = 0;

//     // Chép chuỗi T vào Result
//     int i = 0;
//     while (i < lenT) {
//         Result[k++] = T[i++];
//     }
//     // Chép tiếp chuỗi S vào Result
//     int j = 0;
//     while (j < lenS) {
//         Result[k++] = S[j++];//* + lên cái cuối để Result[k] = '\0';
//     }

//     // Đóng chuỗi
//     Result[k] = '\0';

//     cout << "Chuoi sau khi noi: " << Result << endl;

//     delete[] T;
//     delete[] S;
//     delete[] Result;

//     return 0;
// }

//? Bai 11 - Kiểm tra chuỗi có chứa trong nó chuỗi “Lap Trinh” không?
// int main() {
//     // 1. Cấp phát động cho chuỗi S
//     char *S = new char[200];
//     cout << "Nhap chuoi S: ";
//     cin.getline(S, 200);

//     // 2. Định nghĩa chuỗi mục tiêu
//     const char *target = "Lap Trinh";
    
//     // Tính độ dài chuỗi mục tiêu (thủ công)
//     int targetLen = 0;
//     while (*(target + targetLen) != '\0') {
//         targetLen++;
//     }

//     // 3. Thuật toán tìm kiếm chuỗi con bằng con trỏ
//     bool timThay = false;
//     char *p = S; // Con trỏ p dùng để duyệt chuỗi S

//     while (*p != '\0') {
//         // Giả sử tìm thấy tại vị trí hiện tại của p
//         bool khop = true;
        
//         // Thử so khớp với chuỗi target
//         for (int j = 0; j < targetLen; j++) {
//             // Nếu ký tự tại S (dịch đi j đơn vị) khác ký tự tại target
//             // hoặc S đã hết chuỗi trước khi target hết
//             if (*(p + j) != *(target + j)) {
//                 khop = false;
//                 break;
//             }
//         }

//         if (khop) {
//             timThay = true;
//             break; // Đã tìm thấy thì thoát vòng lặp
//         }
        
//         p++; // Dịch chuyển con trỏ p sang ký tự tiếp theo trong S
//     }

//     // 4. Xuất kết quả
//     if (timThay) {
//         cout << "Ket qua: Chuoi S CO chua cum tu \"Lap Trinh\"." << endl;
//     } else {
//         cout << "Ket qua: Chuoi S KHONG chua cum tu \"Lap Trinh\"." << endl;
//     }

//     // 5. Thu hồi bộ nhớ
//     delete[] S;
//     S = nullptr;

//     return 0;
// }