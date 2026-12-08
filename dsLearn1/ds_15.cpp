#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//! b15 - quy hoạch động


/*
? hãy tính N! chia dư cho (10^9 +7)
& input:
5
11 6 8 10 13
*/

int mod = 1e9+7;
ll F[1000001];

void main1() {
    //* tính trước giai thừa của 1 triệu số
    F[0] = 1; //0! = 1
    for (int i = 1; i <= 1000000; i++) {
        F[i] = F[i-1] * i;
        F[i] %= mod;
    }

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        cout << F[n] << endl;
    }
}


// --------------------------------------------------------------------------
/*
? tính số Fibo với F[0] = 0, F[1] = 1, F[n] = F[n-1] + F[n-2]
? hãy tính F[n] chia dư cho 10^9+7
*/

ll Fibo[1000001];

void main2() {
    // tính trước dãy dãy fibo
    Fibo[0] = 0;
    Fibo[1] = 1;

    for (int i = 2; i <= 1000000; i++) {
        Fibo[i] = Fibo[i-1] + F[i-2];
        Fibo[i] %= mod;
    }

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        cout << Fibo[n] << endl;
    }
}


// --------------------------------------------------------------------------
//! 16

/*
? Prime 1
? cho số nguyên dương N, hãy đếm xem trong đoạn từ 0 tới N
? có bao nhiêu số nguyên tố?
    - b1: sàng snt
    - b2: gọi Fsnt[i] là số lượng các snt từ 0->i, xây dựng mảng Fsnt[i] sau khi sàng
& input:
5
39 68 26 87 6
*/
// giống bài lea_3

const int maxN = (int)1e6;
int prime[maxN + 1];

void sang() {
    for (int i = 0; i <= maxN; i++) {
        prime[i] = 1;
    }

    prime[0] = prime[1] = 0;

    for (int i = 2; i <= sqrt(maxN); i++) {
        if (prime[i]) {
            for (int j = i*i; j <= maxN; j += i) {
                prime[j] = 0;
            }
        }
    }
}

int Fsnt[1000000];

void main3() {
    sang();
    int dem = 0;
    for (int i = 0; i <= 1000000; i++) {
        if (prime[i]) ++dem;  //đếm số lượng snt
        Fsnt[i] = dem;  //lưu số lượng snt 0->i
    }
    
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        cout << Fsnt[n] << endl;
    }
}


// --------------------------------------------------------------------------
//! 23

/*
? Prime 2
? cho 2 số nguyên L, R hãy đếm xem trong đoạn từ L tới R có bao nhiêu snt
    - b1: sàng snt
    - b2: gọi Fsnt[i] là các snt từ 0->i,
        khi đó các snt từ L->R là: Fsnt[R] - Fsnt[L-1]
& input:
5
3 19
4 65
4 44
1 17
1 7
*/
//* gần giống bài trên

void main4() {
    sang();
    int dem = 0;
    for (int i = 0; i <= 1000000; i++) {
        if (prime[i]) ++dem;
        Fsnt[i] = dem;
    }
    
    int t; cin >> t;
    while (t--) {
        int l, r; cin >> l >> r;
        if (l == 0) cout << Fsnt[r] << endl;
        else cout << Fsnt[r] - Fsnt[l-1] << endl;
    }
}


// --------------------------------------------------------------------------
//? Cho số nguyên dương N, hãy tính tích các số snt trong đoạn từ 0->N
//* gần giống bài trên

void main5() {
    sang();
    Fsnt[2] = 2;

    for (int i = 3; i <= 1000000; i++) {
        if (prime[i]) Fsnt[i-1] * i;
        else Fsnt[i] = Fsnt[i-1];

        Fsnt[i] %= mod;
    }
    
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        cout << Fsnt[n] << endl;
    }
}


// --------------------------------------------------------------------------
//! 32

/*
? in ra tam giác pascal với chiều cao n
? nếu các giá trị của tam giác pascal quá lớn
? in ra giá trị tam giác này lấy dư với 1e9+7
*/
//* giống bài ds_5

ll C[1005][1005];

void solvePascal() {
    for (int i = 0; i <= 1000; i++) {
        for (int j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                C[i][j] = 1;
            } else {
                C[i][j] = C[i-1][j-1] + C[i-1][j];
                C[i][j] %= mod;
            }
        }
    }
}

void main6() {
    solvePascal();
    int n; cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            cout << C[i][j] << ' ';
        }
        cout << endl;
    }
}


// --------------------------------------------------------------------------
//! 37

/*
? Staircase
? một chiếc cầu thang có N bậc. mỗi bước bạn được phép bước lên tối đa K bước
? hỏi có tất cả bao nhiêu cách bước để đi hết cấu thang? (tổng số bước đúng bằng N)

& input:
7 3
*/

void main7() {
    int n, k;
    cin >> n >> k;
    ll F_thang[n+1] = {0}; // F[i] lưu số cách đi đến bậc i
    F_thang[0] = 1;

    for (int i = 1; i <= n; i++) {
        // công thức truy hồi: F[i] = F[i-1] + F[i-2] + ... + F[i-k]
        for (int j = 1; j <= min(i,k); j++) { //min(i,k) để ko xét những bước nhảy khiến vị trí xuất phát bị âm
            F_thang[i] += F_thang[i-j];
            F_thang[i] %= mod; //khi số quá lớn
        }
    }
    cout << F_thang[n] << endl;
}


// --------------------------------------------------------------------------
/*
? một con ếch có thể nhảy 1,2,3 bước để có thể lên một đỉnh cần đến
? hãy đếm số các cách con ếch có thể nhảy đến đỉnh
*/

/*
vd với n = 3, các cách bước nhảy lên bậc 3:
    + 1 → 1 → 1
    + 1 → 2
    + 2 → 1
    + 3
-> 4 cách
*/

void main8() {
    int n; cin >> n; //chỉ áp dụng case n>=3

    ll F_ech[n+1] = {0}; // lưu số cách để lên bậc i

    F_ech[0] = 1; //ếch ở vị trí 0, ko nhảy, đặt 1 để tránh tính sai các kết quả phía sau
    F_ech[1] = 1; //bậc 0 → 1 (1 cách)
    F_ech[2] = 2; //0 → 1 → 2 và 0 → 2 (2 cách)

    for (int i = 3; i <= n; i++) {
        F_ech[i] = F_ech[i-1] + F_ech[i-2] + F_ech[i-3];
    }
    cout << F_ech[n] << endl;
}


// --------------------------------------------------------------------------
//! 52

/*
? Strictly Increasing Subsequence – LIS
? cho mảng số nguyên A[] gồm N phần tử,
? hãy tìm dãy con (ko nhất thiết các pt phải liên tiếp) tăng chặt dài nhất trong mảng A

& input:
14
128 104 53 876 660 961 754 775 290 231 224 915 392 994
*/

// F[i] độ dài của dãy con, tăng dài nhất kết thúc tại chỉ số i

int main() {
    int n; cin >> n;
    int a[n];
    for (int &x : a) cin >> x;

    int f[n];
    for (int i = 0; i < n; i++) {
        f[i] = 1;
        for (int j = 0; j < i; j++) {
            if(a[i] > a[j]) {
                f[i] = max(f[i], f[j] + 1);
            }
        }
    }
    cout << *max_element(f, f+n) << endl;
}


//1h4