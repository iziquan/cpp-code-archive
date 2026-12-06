#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//! b14 1h12 - chia và trị

/*
? lũy thừa nhị phân
* Công thức cốt lõi:
- Trường hợp 1: Số mũ chẵn (b chẵn)
    a^n = (a^n/2)^2         vd-> 2^8 = (2^4)^2

- Trường hợp 2: Số mũ lẻ (b lẽ)
    a^n = (a^n/2)^2 * a     vd-> 2^5 = (2^2)^2 * 2

- Trường hợp 3: (b = 0)
    trả về 1
*/


ll binpow(ll a, ll n) {
    if (n == 0) return 1; //bài toán con nhỏ nhất

    ll x = binpow(a, n / 2); //gọi đệ quy

    if (n % 2 == 0) {
        return x * x;
    }
    else { //lẻ
        return x * x * a;
    }
}

//* dùng khi kết quả lũy thừa thường rất lớn
// ll mod = 1e9+7;
// ll binpow(ll a, ll b) {
//     if (b == 0) return 1;

//     ll tmp = binpow(a, b/2);

//     if (b % 2 == 0) {
//         return (tmp % mod) * (tmp % mod) % mod;
//     } else {
//         return ((tmp % mod) * (tmp % mod)) * (a % mod) % mod;
//     }
// }

void main1() {
    int n, k; 
    cin >> n >> k;
    cout << binpow(n, k);
}


// ------------------------------------------------------------------------------------
//! 1h20

/*
? Xâu Fibo
? xâu S chỉ bao gồm các kí tự A và B đuợc gọi là xâu Fibonacci 
? nếu S(1) = 'A', S(2) = 'B', S(n) = S(n-2) + S(n-1)
? trong đó phép + là phép nối 2 xâu, hãy tìm kí tự thứ K của xâu Fibonacci thứ N

vd dãy
1   2   3    4    5        6        (thứ tự)
A   B   AB  BAB ABBAB   BABABBAB
1   1   2    3    5        8        (số kí tự theo fibo)
& input:
5 3
& output:
B (xâu thứ 5, kí tự thứ 3)
*/


//* cách 1
void main2_1() {
    ll n, k; cin >> n >> k;
    string s1 = "A", s2 = "B", sn = "";

    if (n == 1) sn = s1;
    else if (n == 2) sn = s2;
    else {
        for (int i = 3; i <= n; i++) {
            sn = s1 + s2;
            s1 = s2;
            s2 = sn;
        }
    }  
    cout << sn[k-1] << endl; //kí tự thứ k trong xâu đó
}

//* cách 2, tối ưu hơn
ll F[100];

void ktao() {
    F[1] = 1; F[2] = 1;
    for (int i = 3; i <= 92; i++) {
        F[i] = F[i-2] + F[i-1];
    }
}

char fibo(int n, ll k) {
    if (n == 1) return 'A';
    if (n == 2) return 'B';

    if (k <= F[n-2]) { 
        // nếu kí tự thứ k trong khoảng độ dài của F[n-2]
        return fibo(n-2, k);
    } else { 
        // nếu lớn hơn thì của khoảng F[n-1]
        //(k - F[n-2]) là trừ đi độ dài của F[n-2], ra đc vị trí kí tự thứ k của F[n-1]
        return fibo(n-1, k - F[n-2]); 
    }
}

/* vd BAB|ABBAB đc tạo từ BAB(n-2) và ABBAB(n-1)
    độ dài cái hiện tại là 8 = 3 + 5
    nếu k <= (n-2) tức là ở trong khoảng của nó
    lớn hơn thì ở khoảng của (n-1)
*/

int main() {
    ktao();
    ll n, k;
    cin >> n >> k;
    cout << fibo(n, k) << endl;
}

