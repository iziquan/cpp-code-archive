# Tiêu đề 1
## Tiêu đề 2
### Tiêu đề 3

*chữ nghiêng* hoặc _chữ nghiêng_  
**chữ đậm** hoặc __chữ đậm__  
***vừa đậm vừa nghiêng***  
~~chữ bị gạch ngang~~


- Ghi chú 1
- Ghi chú 2
  - Ghi chú con


1. Mục 1  
2. Mục 2  
3. Mục 3

> Ghi chú quan trọng: đừng quên lưu file trước khi chạy!


```cpp
#include <iostream>
using namespace std;
int main() {
  cout << "Xin chào!";
}
```


- [x] Hoàn thành chương trình trung bình cộng  
- [ ] Học tiếp vòng lặp for  

---------------------------------------------------------------

# note
cout: la out - in ra
cin: input vao
endl: xuong dong

int, long long: so nguyen
float, double: so thuc
char, string: ki tu
bool: true/false


# n bit => -2^(n-1) -> 2^(n-1) - 1
Kieu du Lieu so :
So nguyen:
int: 4byte = 32bit : -2^31 -> 2^31 - 1
Long Long : 8byte = 64bit : -2^63 -> 2^63-1

so nguyen ko dau:
unsigned int : 0 -> 2^32 - 1
unsigned long long : 0 -> 2^64 r 1



```cpp
cout << fixed << setprecision(4);
```
- lam tron 4 chu so, cho float va double:
- fixed giup hien thi 12345.6789 thay vi 1.235e+04

float z = 1.0 * a / b
hoac dung (float)a thay cho 1.0
so thuc chia so nguyen = so thuc (5/2 = 2.5)


tao ten variable
vd: int dienTich;

const kieu_du_kieu name: gia_tri
//gia tri ko doi, ko gan dc gia tri moi


```cpp
cout << "Nhap ho ten: ";
getline(cin, hoTen); 
 // dùng getline để đọc cả dòng (tránh lỗi khi có khoảng trắng)
```
Nếu dùng mỗi cin, sẽ có ký tự sót lại ở khoảng trắng



#include <iomanip> 
- chứa fixed...

#include <string>
- khai bao string s = "Hello"; 


# math..
#define _USE_MATH_DEFINES
#include <cmath>
- co M_PI, M_SQRT2...


abs(a) // gia tri tuyet doi
pow(a, b) // tinh a^b, tra ve value double
sqrt(n) // can bac 2, tra ve value double
round(a) // lam tron so


# chia
python:
- 7 // 2 = 3
- 7 / 2 = 3.5

c++:
- 7 / 2 = 3
- 7 / 2.0 = 3.5 (double)



toupper('abc') //viet hoa
- ABC 


```cpp
for (int i = 1; i <= 10; i++) {
    cout << i << endl;

    if (i == 5) {
        break;
        // thoat khoi vong lap
    }
}
```
- continue la bo qua


toan tu 3 ngoi
(điều_kiện) ? giá_trị_nếu_đúng : giá_trị_nếu_sai;

ket_qua = (so % 2 == 0) ? "Số chẵn" : "Số lẻ";
//Đầu ra: Số 7 là: Số lẻ


if (n % 2 == 0)
//viet tat if (n % 2)


# Binary Search
(left + right) / 2 (sẽ bị tràn số)

left + (right - left) / 2 (cách tối ưu)


# Pass by reference
int a = 5;
int& r = a;   // r là tham chiếu của a

r và a là cùng một biến
Sửa r → a cũng đổi

r = 10;
cout << a; // 10


# Sai thứ tự ưu tiên
vd: x = x * 10 + 36;

x *= 10 + 36 -> x = x * (10 + 36);
- Vì phép cộng (+) ưu tiên cao hơn phép gán (*=)


# using
using ll = long long; (bi danh)
#define PI 3.14 (dinh nghia, thay luon)


# string
'Hello' co 6 phan tu: h e l l o '\0'
'\0' là null character

int main() {
  string s = "nguyen-van-a";
  stringstream ss(s);
  string word;

  //getline(nguon_doc, bien_luu, ky_tu_phan_cach) khi dùng với stringstream

  while (getline(ss, word, '-')) {
    cout << word << endl;
  }
}


# struct 
kiểu dữ liệu tư định nghĩa

struct TenStruct {
  kieuDuLieu thuocTinh1;
  kieuDuLieu thuocTinh2;
  ...
};

*khai báo kiểu dữ liệu*
TenStruct ABC{} // {} đặt các biến mặc định trong đó thành 0, để tránh để trống


void nhapMang(int *a, int n) {
  for (int i = 0; i < n; i++) {
    cin >> *(a + i);
  }
}

void nhapMang(int *A, int n) {
  for (int *p = A; p < A + n; p++) {
    cin >> *p;
  }
}


# getline
// getline(cin, s); dành cho string
// cin.getline(s, n) — dành cho char[] / char*

// tách từng từ chuỗi
int main() {
  stringstream ss("Nguyen Van A");
  string tmp;
  while (ss >> tmp) {
    cout << tmp << " - ";
    // Nguyen - Van - A - 
  }
}


# lẫn lộn
strlen() dùng cho chuỗi C (char*, char[])
.length() / .size() dùng cho std::string

# con trỏ

🔹 int* → in địa chỉ
🔹 char* → in nội dung chuỗi

//int
int a = 10;
int *p = &a;
cout << p;
-> 0x61ff1c

//char - đặc biệt
char s[] = "An";
char *p = s;
cout << p;
-> An

# sai so eps

int main() {
  double a = sqrt(2) * sqrt(2); // lẽ ra = 2
  double b = 2;

  if (a == b)
    cout << "Bang nhau";
  else
    cout << "Khong bang nhau" << endl; //! ra dòng này

  //cach fix van de tren
  double eps = 1e-6; //ngưỡng sai số cho phép
  if (abs(a - b) < eps) cout << "Bang nhau 2";
}


