#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//& đồng dư
// vd dùng cho trường hợp a = 10^12, b = 10^11
//* (a+b) % c = [(a%c) + (b%c)] % c
//* (a-b) % c = [(a%c) - (b%c)] % c
//* (a*b) % c = [(a%c) * (b%c)] % c
//* (a/b) % c = [(a%c) * (b^-1%c)] % c
//* (a^m) % c = (a%c)^m % c (để nguyên mũ)

//? vd tính giai thừa của n, rồi chia dư cho 1000000007
long long gt(long long n) {
    long long res = 1;
    for (int i = 1; i <= n; i++) {
        res *= i;
        // nhân xong rồi chia dư ngay sẽ ko bị tràn
        res %= 1000000007;
    }
    return res % 1000000007;
}
// int main() {
//     cout << gt(30);
// }


//? vd tính a^b rồi chia dư cho 10
int powChia(int a, int b) {
    long long res = 1;
    for(int i = 1; i <= b; i++) {
        res *= a;
        res %= 10;// chia ngay
    }
    return res;
}

//? o(log2b) tối ưu hơn, thuật toán lũy thừa nhanh
//chuyển b (số mũ) sang nhị phân
//nếu b lẻ (bit cuối = 1) → nhân a vào kết quả
//bình phương a → sang lũy thừa tiếp theo
//chia b cho 2 → sang bit tiếp theo
//lặp đến khi b = 0
long long pow2(long long a, long long b) {
    long long res = 1;
    while (b != 0) {
        if (b % 2 == 1) {//kiểm tra có lẻ ko
            //lẻ thì bit cuoi cung cua b la bit 1
            res *= a;
        }
        a *= a; //cứ tăng dần lũy thừa: vd a → a² → a⁴ …, kiểu nào gặp bit 1 thì dùng
        b /= 2; //bỏ bit cuối, dịch sang bit tiếp theo
    }
    return res;
}

long long powChia2(long long a, long long b, long long c) {
    int lanLap = 0;//test
    long long res = 1;
    while (b != 0) {
        ++lanLap;//test
        if (b % 2 == 1) {
            // res *= a;
            // res %= c;
            res = ((res%c) * (a%c)) % c;
        }
        //* Goc: a*a%c
        // a *= a;
        // a %= c;
        //* Toi uu:
        a = ((a%c) * (a%c)) % c;
        b /= 2;
    }
    cout << "so lan: " << lanLap << endl;//test
    return res;
}
// int main() {
//     cout << powChia(2, 10000) << endl;// mũ cực lớn
//     cout << pow2(10, 15) << endl;// tối ưu số vòng

//     cout << powChia2(10, 15, 1000000007);
// }


//? Sàng số nguyên tố từ 1 -> 1e6
// const int maxN = (int)1e6; //10^6
// int ntArr[maxN + 1];
// void sangNT() {
//     for (int i = 0; i <= maxN; i++) {
//         ntArr[i] = true;
//     }
//     ntArr[0] = ntArr[1] = false;

//     for (int i = 2; i <= sqrt(maxN); i++) {
//         if (ntArr[i] == true) {
//             for (int j = i*i; j <= maxN; j+=i) {
//                 ntArr[j] = false;
//             }
//         }
//     }
// }
//& vd 14 sẽ có 11+3, 7+7.. là snt
//và dùng cách sàng nt, vì hàm check isprime sẽ lâu hơn
// int main() {
//     sangNT();
//     int n; cin >> n;

//     for (int i = 1; i <= n/2; i++) {//* tránh trùng số phần còn lại
//         if (ntArr[i] && ntArr[n-1]) {//check cả 2 là snt và tổng == n
//             cout << i << " " << n-i << endl;
//         }
//     }
// }


//? Liệt kê các cặp SNT cùng nhau và có giá trị khác nhau từ [a,b]
// int main() {
//     int a=2, b=4;
//     // cin >> a >> b;

//     for (int i = a; i <= b; i++) {
//         for (int j = i + 1; j <= b; j++) {
//             //j=i+1 bỏ cặp (1,1)
//             if(__gcd(i, j) == 1) {
//                 cout << "(" << i << "," << j << ")" << "\n";
//             }
//         }
//     }
// }


//? dem so nao co 3 uoc
bool demUoc(ll n) {
    ll dem = 0;
    for (int i = 1; i <= sqrt(n); i++) {
        if (n % i == 0) {
            //vd 36 = 2 * 18
            ++dem;
            if (i != n / i) {//dk tránh số chính phương
                ++dem;//ước còn lại của cặp
            } 
        }
    }
    if (dem == 3) return true;
    else return false;
}

//? duyệt 1->N xem số nào có 3 ước (T-prime)
//* t=p2 (p là snt), nó là bình phương 1 snt và vừa số chính phương
// Vì khi t=p2 thì các ước chỉ có 1,p,p2 -> 3 ước
// mà số chính phương sẽ có ước là lẻ

const int maxN = (int)1e6; //10^6
int ntArr[maxN + 1];
void sangNT() {
    for (int i = 0; i <= maxN; i++) {
        ntArr[i] = true;
    }
    ntArr[0] = ntArr[1] = false;

    for (int i = 2; i <= sqrt(maxN); i++) {
        if (ntArr[i] == true) {
            for (int j = i*i; j <= maxN; j+=i) {
                ntArr[j] = false;
            }
        }
    }
}

// 1 <= t <= N (duyệt 1->N)
// gọi t = p2 (p là snt)
// 1 <= p2 <= N
// 1 <= p <= sqrt(N) (bình phương)
//* nói chung: Tprime là snt bình phương lên, nên cần đk i^2->N
// int main() {
//     sangNT();
//     ll n; cin >> n;

//     for (ll i = 1; i <= sqrt(n); i++) {
//         if(ntArr[i]) {
//             cout << 1ll *  i * i << " ";//in ra số chính phương
//         }
//     }
// }


//? Phân tích thừa snt của n
void factor(ll n) {
    for (ll i = 2; i <= sqrt(n); i++) {
        //& trên căn n chỉ là bội của mấy snt lên
        if (n % i == 0) {
            int dem = 0;
            while (n % i == 0) {
                // đếm số mũ của thừa số nguyên tố i
                n /= i;
                dem++;
            }
            cout << i << "^" << dem;
            if (n > 1) cout << " * ";//tránh vd n = 8
        }
    }
    // nếu còn lại >1 thì là nguyên tố
    if (n > 1) {
        cout << n << "^1";
    }
}
int main() {
    factor(100);
}


//? In ra ước snt nhỏ nhất từ 1->N
// ước snt nhỏ nhất của 1 là 1
// ước snt nhỏ nhất của các số chẵn là 2

//vd 12 là 2, 49 là 7...
int solve1(int n) {
    if (n == 1) return 1;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            //gặp i chia hết đầu tiên
            return i;
        }
    }
    return n; //trường hợp ước nhỏ nhất của n là chính nó
}
//* Cách2 sàng snt nhỏ nhất
int nt1[100001];
//nt[i]: luu uoc snt nho nhat cua i
void sang() {
    for (int i = 1; i <= 100000; i++) nt1[i] = i;//coi mọi số là nguyên tố ⇒ ước nhỏ nhất của nó là chính nó
    for (int i = 2; i <= sqrt(100000); i++) {
        //neu i la snt
        if (nt1[i] == i) {
            //vd i = 2 thì j = 4 -> nt1[4] = 2
            for (int j = i*i; j <= 100000; j+= i) {
                if (nt1[j] == j) {
                    nt1[j] = i; //uoc nt nho nhat cua j se la i;
                }
            }
        }
    }
}
// int main() {
//     //cach 1
//     int n;
//     cin >> n;

//     for (int i = 1; i <= n; i++) {
//         cout << solve1(i) << endl;
//     }
// }
