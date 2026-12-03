#include <bits/stdc++.h>
using namespace std;

//! b7 - đồng dư


/*
* 17 ≡ 5 (mod 6)
ghi vậy nghĩa là 17 đồng dư với 5, khi chia dư cho 6
    17 % 6 = 5
    5 % 6 = 5

* Phép cộng, trừ, nhân và luỹ thừa modulo C:
    (A + B) % C = ((A % C) + (B % C)) % C
    (A - B) % C = ((A % C) - (B % C)) % C
    (A * B) % C = ((A % C) * (B % C)) % C
    (A / B) % C = ((A % C) * (B^-1 % C)) % C

* xử lí nếu ra âm
    nếu -2 % 5 = -2
    thì (-2 + 5) % 5 = 2 (chuyển thành số dương)
*/

void main1() {
    //? vd tính tích của 4 số theo modulo 7:
    //? (12*15*8*9) % 7 = 3

    int MOD = 7;
    int res = 1;

    // ct gốc res = ((res % MOD) * (12 % MOD)) % MOD, 
    // vì res đã được lấy MOD ở lần tính trước đó nên đã lượt bớt
    res = res * (12 % MOD) % MOD;
    res = res * (15 % MOD) % MOD; //nhân với kq số trước
    res = res * (8 % MOD) % MOD;
    res = res * (9 % MOD) % MOD;
    cout << res;
}


// -----------------------------------------------------------------------------------
//! 18

//? cho N số nguyên, hãy tính tổng các số này và chia dư cho tổng cho 10^9+7
/*
5
534 7 669 826 610
*/

void main2() {
    int n; cin >> n;

    const long long MOD = 1000000007;
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        long long x; cin >> x;

        sum = (sum + x) % MOD; //cộng trước rồi lấy dư
        // cách 2: sum = (sum + (x % MOD)) % MOD, dùng khi sum + x ra quá lớn
    }

    cout << sum;
}


// -----------------------------------------------------------------------------------
//! 30

/*
? Tìm K chữ số cuối cùng của N^M, kết quả có thể ko đủ K chữ số
? cách làm: tính N^M chia dư cho 10^k
? vd 9^5 = 59049 và k = 3 thì chỉ cần in ra 49

& input:
9 8 1
*/

void main3() {
    int n, m, k;
    cin >> n >> m >> k;
    long long res = 1, mod = pow(10, k);

    for (int i = 1; i <= m; i++) {
        res = (res * n) % mod;
    }
    cout << res << endl;
}


// -----------------------------------------------------------------------------------
//! 39 

//? lũy thừa nhị phân bằng đệ quy
/*
dựa trên công thức:
    mũ chẵn: a^b = (a^b/2)^2
    mũ lẻ: a^b = (a^b/2)^2 x a
*/

long long binpow(long long a, long long b) {
    if (b == 0) return 1; // vì a^0 là 1

    // tính a^(b/2)
    long long x = binpow(a, b/2);

    // ngược về tính theo ct
    if (b % 2 == 0) {
        return x * x;
    } else { // b lẻ
        return x * x * a;
    }
}

// int main() {
//     cout << binpow(2, 10);
// }


// -----------------------------------------------------------------------------------
//! 55 - lỗi video


//? sàng số nguyên tố Eratosthenes
// giống bài lea_3

void main4() {
    int n; cin >> n;
    
    bool prime[n+1];

    // tạm set tất cả là snt
    for (int i = 0; i <= n; i++) {
        prime[i] = true;
    }

    // loại 0 và 1 vì ko phải snt
    prime[0] = prime[1] = false;

    // thuật toán chính
    for (int i = 2; i <= sqrt(n); i++) {
        for (int j = i * i; j <= n; j += i) {
            prime[j] = false;
        }
    }

    // in ra các số nguyên tố
    for (int i = 0; i <= n; i++) {
        if (prime[i]) {
            cout << i << " ";
        }
    }
}


// -----------------------------------------------------------------------------------
//? In ra ước số nguyên tố nhỏ nhất của từng số từ 1 -> N


// nt1[i]: lưu ước snt nhỏ nhất của i
int nt1[1001];

void sang() {
    // tạm coi mỗi số là snt, nên ước nt nhỏ nhất của nó chính là nó
    for (int i = 1; i <= 1000; i++) {
        nt1[i] = i;
    }

    for (int i = 2; i <= sqrt(1000); i++) {
        // nếu i là snt
        if (nt1[i] == i) {
            for (int j = i * i; j <= 1000; j += i) { //nhảy sang các bội của nó
                if (nt1[j] == j) { //check xem số j đã được tìm thấy ước snt nhỏ nhất chưa
                    nt1[j] = i;
                }
            }
        }
    }
}

/*
Khi nt1[j] == j (cái if thứ 2)
Có nghĩa là j chưa bị đánh dấu bởi snt nào trước đó

* khi j = 6:
- ban đầu: nt1[6] = 6
- khi i = 2, ta gặp j = 6
- dk nt1[6] == 6 đúng
- gán nt1[6] = 2

* Khi nt1[j] != j
Có nghĩa là j đã được đánh dấu trước đó

vd j = 6:
- khi i = 2: nt1[6] = 2
- khi i = 3: lại gặp j = 6
- kiểm tra nt1[6] == 6 → sai
- không gán lại, giữ nguyên nt1[6] = 2
*/


// int main() {
//     sang();

//     int n;
//     cin >> n;

//     for (int i = 1; i <= n; i++) {
//         cout << i << ": " << nt1[i] << '\n';
//     }
// }


// -----------------------------------------------------------------------------------
//! lea_9 tìm kiếm nhị phân

//? Đếm số lần xuất hiện của một phần tử

void main4() {
    int a[] = {1, 2, 2, 2, 4, 5, 7};
    int n = 7;
    int x = 2;

    // trả về con trỏ
    int *l = lower_bound(a, a + n, x); // vị trí đầu tiên >= x
    int *r = upper_bound(a, a + n, x); // ............... > x

    cout << r - l; // ra được số lần xuất hiện của x
}


// -----------------------------------------------------------------------------------

int main() {
    int a[] = {1, 2, 2, 2, 4, 5, 7};
    int n = 7;
    int x = 2;

    auto it = lower_bound(a, a+n, x);

    cout << *it << endl; // in giá trị
    cout << (it - a) << endl; // in vị trí
}

