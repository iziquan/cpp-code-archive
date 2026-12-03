#include <bits/stdc++.h>
using namespace std;


//& Bai1: Tìm số đảo ngược của một số nguyên
int soDaoNguoc(int n) {
    int soDao = 0;
    
    while (n != 0) {
        int soCuoi = n % 10;      // Lấy chữ số cuối
        //! ko dung dc *=, vi lam sai muc do uu tien
        soDao = soDao * 10 + soCuoi; // Đẩy số cũ lên hàng chục và cộng số mới vào
        n /= 10;                  // Bỏ chữ số cuối đi
    }
    return soDao;
}

//& Bai2: Đếm số lượng chữ số của một số nguyên
int demSo(int n) {
    if (n == 0) {
        return 1;
    } else {
        int dem = 0;
        while (n != 0) {
            n /= 10; // Bỏ chữ số cuối đi
            dem++;      // Tăng biến đếm lên 1
        }
        return dem;
    }
        
}


//& Bai3: Tính số Fibonacci thứ n
//* Cách 1: vòng lặp
long long fib(int n) {
    long long f0 = 0, f1 = 1, fn;

    if (n < 2) {
        //n = 0 → trả 0 f0
        //n = 1 → trả 1 f1
        return n;
    } else {
        for (int i = 2; i <= n; i++) {
        // i = 2 (chuẩn), i = 3 phổ thông
        //& Fn = Fn−1 + Fn−2 (n≥2)
            fn = f0 + f1;
            f0 = f1;
            f1 = fn;
        }
        return fn;
    }
}


//* Cách 2: đệ quy
long long fib2(int n) {
    if (n < 2) {
        return n;
    } else {
        //& Fn = Fn−1 + Fn−2 (n≥2)
        return fib2(n - 1) + fib2(n - 2);
    }
}


//& Bai4: Tính tổ hợp chập k của n
//* Cách 1:
long long toHop1(int n, int k) {
    // ĐK tồn tại
    if (k < 0 || k > n) return 0;

    long long res = 1;

    for (int i = 1; i <= k; i++) {
        //? C(n, k) = n(n-1)(n-2)...(n-k+1) / k!
        res = res * (n - i + 1) / i;
    }
    return res;
}


//* Cách 2: đệ quy
long long toHop2(int n, int k) {
    if (k < 0 || k > n) return 0; // ĐK tồn tại
    if (k == 0 || k == n) return 1; // Điều kiện dừng

    //? C(n, k) = C(n-1, k-1) + C(n-1, k) (ct truy hoi)
    return toHop2(n - 1, k - 1) + toHop2(n - 1, k);
}


//& Bai5: In các số Fibonacci chẵn trong đoạn [M, N] (M < N) và tính tổng chúng
long long fib3(int n) {
    if (n < 2) {
        return n;
    } else {
        return fib3(n - 1) + fib3(n - 2);
    }
}
int main() {
    int M, N;
    cin >> M >> N;

    if (M < 0 || N < 0 || M >= N) {
        cout << "Du lieu khong hop le!" << endl;
        return 0;
    }

    long long tong = 0;

    // Duyệt từ F(M) đến F(N)
    for (int i = M; i <= N; i++) {
        long long value = fib3(i);

        if (value % 2 == 0) {
            //tính tổng các chữ số chẵn
            tong += value;
        }
    }

    cout << tong << endl;

    return 0;
}


//& Bai6: Tính S = UCLN(a, b) + UCLN(b, c) + UCLN(a, c)
// int UCLN(int a, int b) {
//     while (b != 0) {
//         int r = a % b;
//         a = b; 
//         b = r; 
//     }
//     return a;
// }
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;

//     int S = UCLN(a, b) + UCLN(b, c) + UCLN(a, c);

//     cout << S << endl;

//     return 0;
// }


//& Bai7: Tính S = UCLN(a, b) + BCNN(a, c)
int UCLN(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
int BCNN(int a, int c) {
    if (a == 0 || c == 0) return 0;
    
    //? Công thức: (a * c) / UCLN(a, c)
    return (a*c) / UCLN(a, c);
}
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;

//     int S = UCLN(a, b) + BCNN(a, c);

//     cout << S << endl;

//     return 0;
// }


//& Bài 8: S(n) = 1!/sqrt(2) + 2!/sqrt(3) + n!/sqrt(n+1)
//*Cách 1:
long long giaiThua(int k) {
    long long gt = 1;
    for (int i = 1; i <= k; i++) {
        gt *= i;
    }
    return gt;
}
double tinhS(int n) {
    double tong = 0;

    for (int i = 1; i <= n; ++i) {
        //! co the (double)gt để phép chia ra số thập phân, nhung co sqrt() tra ve so thuc nen ko can
        tong += giaiThua(i) / sqrt(i + 1);
    }
    return tong;
}
// int main() {
//     int n;
//     cin >> n;

//     if (n < 1) {
//         cout << "n phai >= 1";
//     } else {
//         cout << tinhS(n) << endl;
//     }
//     return 0;
// }

//*Cách 2:
long long giaiThua21(int n) {
    if (n <= 1) return 1; // Điểm dừng: 1! = 1
    return n * giaiThua21(n - 1);
}
double tinhS(int n) {
    //? Điểm dừng: Khi n = 1, trả về số hạng đầu tiên
    if (n == 1) {
        return 1.0 / sqrt(2); 
    }
    // Bước đệ quy: Số hạng hiện tại + Tổng cũ (n-1)
    return (giaiThua21(n) / sqrt(n + 1)) + tinhS(n - 1);
}
// int main() {
//     int n;
//     cin >> n;

//     if (n < 1) {
//         cout << "n >= 1";
//     } else {
//         cout << tinhS(n) << endl;
//     }
//     return 0;
// }


//& Bài 9: t(n) = 2 + 1 + 8 + ... + (3*n + (-1)^n * 2)
//* Cách 1:
long long tinhT(int n) {
    long long tong = 0;

    for (int i = 0; i <= n; i++) {
        tong += 3 * i + (long long)pow(-1, i) * 2;
    }
    return tong;
}
// int main() {
//     int n;
//     cin >> n;
//     cout << tinhT(n) << endl;

//     return 0;
// }

//* Cách 2:
long long tinhT2(int n) {
    if (n == 0) return 2;
    
    long long soHienTai = (3 * n) + (long long)pow(-1, n) * 2;
    return soHienTai + tinhT2(n - 1);
}
// int main() {
//     int n;
//     cin >> n;

//     if (n < 0) {
//         cout << "n >= 0" << endl;
//     } else {
//         cout << tinhT2(n) << endl;
//     }

//     return 0;
// }