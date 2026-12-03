// #include <iostream>
// #include <math.h>
// using namespace std;

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// int main()
// {
// 	float x;

// 	cout << "Nhap x = ";
// 	cin >> x;

// 	if (x < 0) {
// 		cout << "Khong ton tai can bac hai cua  " << x;
//     } else {
// 		cout << "Can bac hai cua " << x << " bang " << sqrt(x);
//     }
// }


// int main()
// {
// 	int x;
// 	cout << "Nhap so thu tu ";
//     cin >> x;

// 	switch (x)
// 	{
// 		case 1:
//             cout << "Cao Van hau\n"; 
//             break;
// 		case 2:
//             cout << "Ly Tuan Kiet\n"; 
//             break;
// 		case 3:
//             cout << "Van Tuan Anh\n"; 
//             break;
// 		default: cout << "Khong co du lieu\n";
// 	}
// }



// int main()
// {
// 	int n, x = 0;

// 	cout << "Nhap n = ";
// 	cin >> n;

// 	while (x < n)
// 	{
// 		cout << x << '\n';
// 		x += 2;
// 	}
// }


// int main()
// {
// 	char kt;

// 	do {
// 		cout << "Nhap vao mot ki tu: ";
// 		cin.get(kt);

// 		cout <<"Ban vua nhap: "<<kt<<endl;
// 		fflush(stdin);
// 	}
// 	while(kt!=' ');
// }

// int main()
// {
// 	int i, j;
// 	for (i = 1; i < 10; i++)
// 	{
// 		for (j = 2; j <= 10; j++) {
// 			cout <<j << "*" << i << "=" << i*j <<'\t';
//         }
// 		cout << endl;
// 	}
// }



// int main()
// {
// 	int i, a, b, c;
// 	cout << "Nhap vao a,b,c:\n";	cin >> a >> b >> c;
// 	cout << "Trong khoang (" << a << ',' << b << ')';
// 	if (c > a&&c < b)
// 	{		
// 		for (i = b - 1; i > a; i--)
// 		if (i%c == 0) break;
// 		cout << " so lon nhat chia het cho " << c << " la " << i;
// 	}
// 	else	 cout << " khong co so nao chia het cho "<<c<<'\n';
// }



//s=1+2+3+...+n
// int main() {
//     int n;
//     cout << "Nhap n: ";
//     cin >> n;

//     int s = 0;

//     for (int i = 1; i <= n; i++) {
//         s += i;
//     }

//     cout << "Tong S = " << s << endl;
//     return 0;
// }

// int main() {
//     int i = 1;
//     while (i <= 5) {
//         i++;
//         cout << i << " ";
//     }
// }


//!----------------------------------------------


// #include <cmath>
// #include <iomanip>
// #include <iostream>
// using namespace std;





//? Bai14: Chuyen doi he co so
// #include <bitset>
// int main() {
//     unsigned int n;
//     cout << "Nhap mot so nguyen duong: ";
//     cin >> n;

//     cout << "\nDang hien thi cua so " << n << " la:\n";

//     // Hệ 10 (Decimal)
//     cout << "He 10 (thap phan): " << dec << n << endl;

//     // Hệ 16 (Hexadecimal)
//     cout << "He 16 (thap luc phan): " << hex << uppercase << n << endl;

//     // Hệ 8 (Octal)
//     cout << "He 8 (bat phan): " << oct << n << endl;

//     // Hệ 2 (Binary) — dùng bitset để hiển thị 32 bit
//     cout << "He 2 (nhi phan): " << bitset<32>(n) << endl;

//     return 0;
// }


//! tinh to hop chap k cua n
//& n! / (k! * (n-k)!) --> tmp1 / (tmp2 * tmp3)
// #include <bits/stdc++.h>
// #include <iostream>
// using namespace std;

// int main(){
//     int n, k;
//     long long tmp1 = 1, tmp2 = 1, tmp3 = 1;
//     cin >> n >> k;

//     for (int i = 1; i <= n; i++) {
//         tmp1 *= i;
//     } 
//     for (int j = 1; j <= k; j++) {
//         tmp2 *= j;
//     } 
//     for (int h = 1; h <= (n-k); h++) {
//         tmp3 *= h;
//     }
//     cout << tmp1 / (tmp2 * tmp3);

//     return 0;
// }


//! nhập n và tính tổng các chữ số của n, kiểm tra tổng có phải số nguyên tố
// #include <iostream>
// #include <cmath>

// using namespace std;

// int main() {
//     long long n;
//     cout << "Nhap n: ";
//     cin >> n;

//     //& --- BƯỚC 1: TÁCH SỐ VÀ CỘNG LẠI ---
//     int tong = 0;

//     while (n > 0) {
//         //soCuoi: 1234 -> 4
//         //n: 1234 -> 123

//         int soCuoi = n % 10;
//         tong += soCuoi;
//         n = n / 10;
//     }
    
//     //* Lúc này ta đã có biến 'tong' (Ví dụ: 1234 -> tong = 10)

//     //& --- BƯỚC 2: KIỂM TRA SỐ NGUYÊN TỐ (TRỰC TIẾP TẠI ĐÂY) ---
//     // Dùng kỹ thuật "Cờ hiệu" (Flag): Giả sử lúc đầu nó LÀ số nguyên tố (true)
//     bool laNguyenTo = true;

    // if (tong < 2) {
    //     // Số 0 và 1 không phải nguyên tố
    //     laNguyenTo = false; 
    // } else {
    //     // Chạy vòng lặp kiểm tra từ 2 đến căn bậc 2 của tổng
    //     for (int i = 2; i <= sqrt(tong); i++) {
    //         if (tong % i == 0) {
    //             // Nếu chia hết cho số khác -> Sai
    //             // Dừng kiểm tra ngay lập tức
    //             laNguyenTo = false; 
    //             break;              
    //         }
    //     }
    // }

//     //& --- BƯỚC 3: IN KẾT QUẢ ---
//     if (laNguyenTo == true) {
//         cout << "Co";
//     } else {
//         cout << "Khong";
//     }

//     return 0;
// }



//!kiểm tra có phải là số hay ko
// int main() {

//     char c;
//     cout << "Nhap mot ky tu: ";
//     if (c >= '0' && c <= '9') {
//         cout << c << " la mot chu so." << endl;
//     } else {
//         cout << c << " khong phai la mot chu so." << endl;
//     }
//     return 0;
// }


//! in ra các số trong đoạn [a,b] thỏa
// có ít nhất một chữ số 6
// tổng các chữ số là chẵn
// số chữ số lẻ lớn hơn số chữ số chẵn
// #include <bits/stdc++.h>

// using namespace std;
// using ll = long long;

// bool chuaSo6(int n) {
//     while(n) {
//         if (n % 10 == 6) {
//             return true;
//         }
//         n /= 10;
//     }
//     return false;
// }

// bool tongChan(int n) {
//     int tong = 0;
//     while(n) {
//         tong += n % 10;
//         n /= 10;
//     }
//     return tong % 2 == 0;
// }

// bool chanLe(int n) {
//     int le = 0, chan = 0;
//     while(n) {
//         if ((n % 10) % 2 == 0) {
//             chan++;
//         } else {
//             le++;
//         }
//         n /= 10;
//     }
//     return le > chan;
// }

// int main() {
//     int a, b;
//     cin >> a >> b;

//     for(int i = a; i <= b; i++) {
//         if (chuaSo6(i) && tongChan(i) && chanLe(i)) {
//             cout << i << " ";
//         }
//     }
// }


// ll giaiThua(ll n) {
//     ll res = 1;
//     for (ll i = 1; i <= n; i++) {
//         res *= i;
//     }
//     return res;
// }

// int main() {
//     int n, k;
//     cin >> n >> k;

//     cout << giaiThua(n) / (giaiThua(k) * giaiThua(n-k));

//     return 0;
// }

// int fib(int n) {
//     int f0 = 0, f1 = 1, fn;
//     if (n < 2) {
//         //n = 0 → trả 0
//         //n = 1 → trả 1
//         return n;
//     }
//     else {
//         for (int i = 2; i <= n; i++) {
//             //& Fn = Fn−1 + Fn−2 (n≥2)
//             fn = f0 + f1;
//             f0 = f1;
//             f1 = fn;
//         }
//         return fn;
//     }
// }
// int main() {
//     int n;
//     cin >> n;

//     cout << fib(n);

//     return 0;
// }


// bool isPrime(int n) {
//     if (n < 2) return false;
//     for (int i = 2; i <= sqrt(n); i++) {
//         if (n % i == 0) {
//             return false;
//         }
//     }
//     return true;
// }

// int main() {
//     int n;
//     cin >> n;

//     if (isPrime(n)) {
//         cout << n << " la so nguyen to";
//     } else {
//         cout << n << " khong phai so nguyen to";
//     }

//     return 0;
// }


// int sumN_re(int n) {
//     if (n == 1) {
//         return 1;
//     } else {
//         return n + sumN_re(n-1);
//     }
// }



// int main() {
//     int n;
//     cin >> n; //so phan tu
//     int mangA[n];

//     //& Cach 1
//     for (int i = 0; i < n; i++) {
//         cin >> mangA[i];//nhap cac phan tu vao
//     }
//     //& Cach 2
//     for (int &x : mangA) {
//         cin >> x;
//     }


//     //& Cach 1
//     for (int i = 0; i < n; i++) {
//         cout << mangA[i]  << " "; //duyet qua cac phan tu
//     }
//     //& Cach 2 (for each)
//     for (int x : mangA) {
//         cout << x << " ";
//     }

//     return 0;
// }



void nhapMang(int [], int);
void xuatMang(int [], int);

bool isTang(int [], int);
bool isGiam(int [], int);


// int main() {
//     int n;
//     cin >> n;

//     int mangA[n];
//     nhapMang(mangA, n);
//     // xuatMang(mangA, n);

//     if (isTang(mangA, n)) {
//         cout << "1";
//     } 
//     else if (isGiam(mangA, n)) {
//         cout << "-1";
//     }
//     else {
//         cout << "0";
//     }
// }


void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}

// bool isTang(int a[], int n) {
//     for (int i = 0; i < n - 1; i++) {
//         //* n - 1 vi a[+1] so sanh voi a[] dang truoc
//         //* >= vi truong nhu 2 2 2
//         if (a[i] >= a[i + 1]) return false;
//     }
//     return true;
// }

// bool isGiam(int a[], int n) {
//     for (int i = 0; i < n - 1; i++) {
//         if (a[i] <= a[i + 1]) return false;
//     }
//     return true;    
// }





// void nhapMang(int [], int);
// void xuatMang(int [], int);

// void chenPhanTu(int [], int &n, int MAX, int x, int p);

// int main() {
//     const int MAX = 100;

//     int a[MAX];
//     int n;

//     do {
//         cout << "Nhap so luong phan tu (1-100): ";
//         cin >> n;
//     } while (n <= 0 || n > MAX);

//     nhapMang(a, n);
//     // xuatMang(a, n);




//     //& e
//     int x, p;
//     cout << "Nhap gia tri x can chen: ";
//     cin >> x;
//     cout << "Nhap vi tri p (chi so tu 0 den " << n << "): ";
//     cin >> p;
//     chenPhanTu(a, n, MAX, x, p);
//     cout << "Mang sau khi chen: ";
//     xuatMang(a, n);




//     return 0;
// }

// void nhapMang(int a[], int n) {
//     for (int i = 0; i < n; i++) {
//         // cout << "a[" << i << "]: ";
//         cin >> a[i];
//     }
// }
// void xuatMang(int a[], int n) {
//     for (int i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }
//     cout << endl;
// }

//& f
// void chenPhanTu(int a[], int &n, int MAX, int x, int p) {
//     // 1. Kiểm tra mảng đã đầy chưa
//     if (n >= MAX) {
//         cout << "Mang da day, khong the chen them!" << endl;
//         return;
//     }
//     // 2. Kiểm tra vị trí p có hợp lệ không (p từ 0 đến n)
//     if (p < 0 || p > n) {
//         cout << "Vi tri p khong hop le!" << endl;
//         return;
//     }
//     // 3. Dịch chuyển các phần tử từ vị trí p sang phải 1 đơn vị
//     // Phải chạy vòng lặp ngược từ cuối mảng về p
//     for (int i = n; i > p; i--) {
//         a[i] = a[i - 1];
//     }
//     // 4. Đặt giá trị x vào vị trí p
//     a[p] = x;
//     // 5. Tăng số lượng phần tử hiện tại của mảng
//     n++;
// }




// bool laSoHoanHao(int n) {
//     if (n <= 1) return false;

//     int tong = 0;

//     for (int i = 1; i <= n / 2; i++) {
//         if (n % i == 0)
//             tong += i;
//     }
    
//     return tong == n;
// }


void nhapMang2d(int [][100], int, int);
void xuatMang2d(int [][100], int, int);

int tinhTong(int A[][100], int m, int n) {
    int tong = 0;
    for(int i=0; i<m; i++) {
        for(int j=0; j<n; j++) {
            tong += A[i][j];
        }
    }
    return tong;
}

int tinhTongBien(int A[][100], int m, int n) {
    int tong = 0;
    for(int i=0; i<m; i++) {
        for(int j=0; j<n; j++) {
            if (i == 0 || i == m-1 || j == 0 || j == n-1) {
                tong += A[i][j];
            }
        }
    }
    return tong;
}

// int tinhTongBien2(int A[][100], int m, int n) {
//     int s = 0;
//     for (int i = 0; i < m; i++) {
//         s += A[i][0];         // Cột đầu tiên
//         s += A[i][n - 1];     // Cột cuối cùng
//     }
//     for (int j = 1; j < n - 1; j++) {
//         s += A[0][j];         // Hàng đầu tiên
//         s += A[m - 1][j];     // Hàng cuối cùng
//     }
//     return s;
// }


void hangChan(int A[][100], int m, int n) {
    int dmax = 0;
    int countmax = 0;
    int count = 0;

    for (int i = 0; i < m; i++) {
        count = 0;
        for (int j = 0; j < n; j++) {
            if(A[i][j] % 2 == 0) {
                count++;
            }
        }
        if (count > countmax) {
            dmax = i;
            countmax = count;
        }
    }
    for(int j = 0; j<n; j++) {
        cout << A[dmax][j] << "\t";
    }
}


    // int n;
    // cin >> n;
    // int mangA[n];
    // nhapMang(mangA, n);
    // xuatMang(mangA, n);

int main() {
    int mang2dA[100][100]; //phải khai báo trước
    
    int m, n;
    cout << "Nhap so hang: ";
    cin >> m;
    cout << "Nhap so cot: ";
    cin >> n;


    nhapMang2d(mang2dA, m, n);
    xuatMang2d(mang2dA, m, n);

    cout << tinhTong(mang2dA, m, n) << endl;

}

void xuatMang2d(int A[][100], int m, int n) {
    for(int i=0; i < m; i++) {
        for(int j=0; j < n; j++) {
            cout << "A[" << i << "][" << j << "]= " << A[i][j];

            if (j == n-1) {//n-1 cột cuối cùng
                cout << "\n";
            } else {
                cout << "\t ";//còn lại dãn cách
            }
        }
    }
}
void nhapMang2d(int A[][100], int m, int n) {
    for(int i=0; i<m; i++) {//so dong
        for(int j=0; j<n; j++) {//so cot
            cin >> A[i][j];
        }
    }
}



