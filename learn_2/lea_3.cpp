#include <bits/stdc++.h>
using namespace std;

//? hoặc có thể dùng hàm có sẵn __gcd(a, b)
int ucln(int a, int b) {
    while (b != 0) {
        int du = a % b;
        a = b;
        b = du;    
    }
    return a;
}

int bcnn(int a, int b) {
    // return a * b / ucln(a, b);
    return a / ucln(a, b) * b; //* tránh tràn số
}


bool isCoPrime(int a, int b) {
    //* hai số nguyên tố cùng nhau, chỉ có ước chung là 1
    return ucln(a, b) == 1;
}

//? kiểm tra số n có phải là số fibo ko 
bool checkFibo(long long n) {
    if (n == 0 || n == 1) return true;

    long long f0 = 0, f1 = 1, fn;
    for (int i = 2; i <= 92; i++) {
        fn = f0 + f1;
        if (n == fn) return true;
        f0 = f1; 
        f1 = fn;
    }
    return false;
}


//* cách 2 dùng mảng
bool checkFibo2(long long n) {
    long long fibo[100] = {0};
    fibo[0] = 0;
    fibo[1] = 1;

    for (int i = 2; i <= 92; i++) {
        //& Fn = Fn−1 + Fn−2 (n≥2)
        fibo[i] = fibo[i - 1] + fibo[i - 2];
    }

    for (int i = 0; i <= 92; i++) {
        if (fibo[i] == n) return true;
    }
    return false;
}


//? in ra n chữ số fibo đầu tiên
void printFibo(long long n) {
    long long f0 = 0, f1 = 1, fn;

    for (int i = 1; i <= n; i++) {
        cout << f0 << " "; //in ra số fibo hiện tại

        //& Fn = Fn−1 + Fn−2 (n≥2)
        fn = f0 + f1; //số tiếp theo
        f0 = f1;
        f1 = fn;
    }
}


//? in ra số fibo thứ n (tính từ vị trí 0)
void printFiboN(int n) {
    if (n == 0 || n == 1) { //nếu nhập 0 hoặc 1
        cout << n;
        //! return 0;
    }

    long long f0 = 0, f1 = 1, fn;
    for (int i = 2; i <= n; i++) {
        fn = f0 + f1;
        f0 = f1;
        f1 = fn;
    }
    cout << fn;
}



//? phân tích thừa số nguyên tố
void phanTichThuaSo(long long n) {
    for (long long i = 2; i <= sqrt(n); i++) {
        int dem = 0;
        while (n % i == 0) {
            dem++;
            n /= i; //gây đổi n trong dk for
        }
        if (dem > 0) {
            cout << i;
            if (dem > 1) cout << "^" << dem;
            cout << " ";
        }
    }
    //in ra thừa snt cuối cùng
    if (n > 1) cout << n;
}


//? φ(n) = n(1−1/p​1​)(1−1/p2​​)…
//* đếm có nhiêu số k (1 ≤ k ≤ n) sao cho (k, n) là hai snt cùng nhau
int phiHamEuler(int n) {
    int res = n;

    for (long long i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {// Nếu i chia hết n → i là thừa snt của n
            res -= res / i; // φ(n) = n(1 - 1/p)

            while(n % i == 0) {// loại bỏ hết thừa số
                n /= i;
            }
        }
    }

    if (n > 1) {
        // Áp dụng tiếp (1 - 1/p) cho thừa số cuối
        res -= res / n;  
    }

    return res;
}


long long toHop2(int n, int k) {
    if (k < 0 || k > n) return 0; // ĐK tồn tại
    if (k == 0 || k == n) return 1; // Điều kiện dừng

    //* C(n, k) = C(n-1, k-1) + C(n-1, k) (truy hoi)
    return toHop2(n - 1, k - 1) + toHop2(n - 1, k);
}


long long giaiThua(int n) {
    long long res = 1;
    for (int i = 1; i <= n; i++) {
        res *= i;
    } return res;
}


//& tổ hợp chập k của n
long long toHop(int n, int k) {
    return giaiThua(n) / ( giaiThua(k) * giaiThua(n - k));
}

long long toHop1(int n, int k) {
    long long res = 1;
    k = min(k, n-k); //vd C(k, n) = C(n-k, n) -> C(98, 100) = C(2, 100) (tối ưu loop)
    for(int i = 1; i <= k; i++) {
        //? C(n, k) = n(n-1)(n-2)...(n-k+1) / k!
        res = res * (n - i + 1) / i;
    }
    return res;
}


//& Sàng nguyên tố Eratosthenes

const int maxN = 10000;
bool ntArr[maxN + 1]; // n+1 tránh tràn (0..n)

void sangNT() {
    // Temp: coi tất cả đều là snt
    for (int i = 0; i <= maxN; i++) {
        ntArr[i] = true;
    }

    // loại 0 và 1 ko ph snt
    ntArr[0] = ntArr[1] = false;

    for (int i = 2; i <= sqrt(maxN); i++) {
        if (ntArr[i] == true) { //* nếu i là snt
            //* sau đó loại các bội của i
            for (int j = i * i; j <= maxN; j += i) {
                // khởi tạo j = i * i, vì các bội nhỏ hơn đã bị loại trước đó
                // vd: i=5 -> 5x5 = 25; 10,15,20 đã bị loại trước
                // j+=i nhảy sang bội tiếp theo
                ntArr[j] = false;
            }
        }
    }
}

// int main() {
//     sangNT();
//     int n; cin >> n;

//     for (int i = 0; i <= n; i++) {
//         if(ntArr[i] == true) {
//             cout << i << " ";
//         }
//     }

//     return 0;
// }


//& số thuận nghịch
// chỉ check đảo số lại có giống ban đầu ko?

bool thuanNghich(int n) {
    int soDao = 0, tmp = n;

    while(n != 0) {
        int soCuoi = n % 10;
        soDao = soDao * 10 + soCuoi;
        n /= 10;
    }

    if (soDao == tmp) return true;
    else return false;
}


//? Số thuần nguyên tố
// nó là snt, các chữ số, tổng là snt

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }    
    return true;
}

bool chuSoNT(int n) {
    // vừa tổng + các số là snt
    int sum = 0;
    while (n != 0) {
        int r = n % 10;
        sum += r;
        if(r != 2 && r != 3 && r != 5 && r != 7) return false;
        n /= 10;
    }
    if (isPrime(sum)) return true;
    else return false;
}

//? temp
// bool tongNT(int n) {
//     int sum = 0;
//     while (n != 0) {
//         sum += n % 10;
//         n /= 10;
//     }
//     if (isPrime(sum)) return true;
//     else return false;
// }

// int main() {
//     int a, b; cin >> a >> b;

//     int dem = 0;
//     for (int i = a; i <= b; i++) {
//         if (chuSoNT(i) && isPrime(i)) {
//             // hàm chuSoNT() chạy nhanh hơn, và tỉ lệ true chuSoNT() ít hơn nên ko check thêm bên phải && nx
//             dem++;
//         }
//     }
//     cout << dem << endl;
// }

