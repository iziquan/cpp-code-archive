#include <bits/stdc++.h>
using namespace std;
using ll = long long;


void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        // cout << "a[" << i << "]: ";
        cin >> a[i];
    }
}
void xuatMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}


//? cho một mảng số nguyên, số lượng số nguyên tố
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }    
    return true;
}
// int main() {
//     int n = 5;
//     // cin >> n;
//     int a[n];

//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     int dem = 0;
//     for (int i = 0; i < n; i++) {
//         if (isPrime(a[i])) {
//             ++dem;
//         }
//     }
//     cout << dem << endl;
// }


//? Tìm phần từ lớn nhất trong mảng

// int main() {
//     int n; cin >> n;
//     int a[n];

//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     int res = INT_MIN; // số nhỏ nhất int, để cho for lần đầu gán luôn
//     // int res = a[0]; //temp là lớn nhất (cach 2)

//     for (int i = 0; i < n; i++) {
//         if (a[i] > res) {
//             res = a[i];
//         }
//     }
//     cout << res << endl;


//     //* cách 2 - hàm sẵn
//     cout << *max_element(a, a+n) << endl;
// }


//? Tính trung bình cộng các snt trong mảng
double tbcong(int a[], int n) {
    int sum = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        if (isPrime(a[i])) {
            sum += a[i];
            ++dem;
        }
    }
    return (double)sum / dem;
}
// int main() {
//     int n; cin >> n;
//     int a[n];
//     nhapMang(a, n);

//     cout << tbcong(a, n);
// }


//? Check mảng đối xứng
//* Cach 1
bool doiXung(int a[], int n) {
    int left = 0, right = n - 1;

    while (left < right) {
        if(a[left] != a[right]) {
            return false;
        }
        ++left;
        --right;
    }
    return true;
}
//* Cach 2
bool doiXung2(int a[], int n) {
    for (int i = 0; i < n/2; i++) {
        if (a[i] != a[n-i-1]) return false;
    }
    return true;
}
// int main() {
//     int n; cin >> n;
//     int a[n];
//     nhapMang(a, n);

//     if (doiXung(a, n)) cout << "Yes";
//     else cout << "No";
// }


//? Lật ngược mảng
void reverse1(int a[], int n) {
    int left = 0, right = n - 1;

    while (left < right) {
        swap(a[left], a[right]);
        ++left;
        --right;
    }
}
// int main() {
//     int n; cin >> n;
//     int a[n];
//     nhapMang(a, n);
//     reverse1(a, n);
//     xuatMang(a, n);
// }


//? Đếm số cặp phần tử trong mảng là snt cùng nhau
// int main() {
//     int n; cin >> n;
//     int a[n];
//     nhapMang(a, n);

//     int dem = 0;

//     for (int i = 0; i < n; i++) {
//         for (int j = i + 1; j < n; j++) {
//             if(__gcd(a[i], a[j]) == 1) {
//                 ++dem;
//             }
//         }
//     }

//     cout << dem << endl;
// }


//? TÌm độ chênh lệch nhỏ nhất giữa 2 phần tử trong mảng
// int main() {
//     int n; cin >> n;
//     int a[n];
//     nhapMang(a, n);

//     int res = INT_MAX;

//     for (int i = 0; i < n; i++) {
//         for (int j = i + 1; j < n; j++) {
//             //* Cach 1
//             // res = min(res, abs(a[i] - a[j]));

//             //* Cach 2
//             if (abs(a[i] - a[j]) < res) {
//                 res = abs(a[i] - a[j]);
//             }
//         }
//     }

//     cout << res << endl;
// }


//? Đếm tần số xuất hiện phần tử (Mảng đếm tần suất)
int dem1[10000007] = {0}; //để ngoài main tránh tràn stack
int main() {
    int n; cin >> n;
    int a[n]; //lưu các số nhập vào
    nhapMang(a, n);

    // mảng đếm
    for (int i = 0; i < n; i++) {
        dem1[a[i]]++;// a[i]chỉ số mảng đếm
    }

    // for (int i = 0; i < n; i++) {
    //     if (dem1[a[i]] != 0) {
    //         cout << a[i] << " xuat hien " << dem1[a[i]] << endl;
    //         dem1[a[i]] = 0; //lần sau gặp lại a[i] ko in lại nx
    //     }
    // }

    //* Cách in theo thứ tự tăng dần giá trị
    for (int x = 0; x <= 10000006; x++) {
        if (dem1[x] != 0) {
            cout << x << " xuat hien " << dem1[x] << endl;
        }
    }
}
//* vd
// n = 7
// a =
// 2 5 2 3 5 2 3
// 0 1 2 3 4 5 6 -> i

// dem1[a[i]]++ =
// 0 1 2 3 4 5 6.. -> i
// 0 0 3 2 0 2 0

// dem1[2] = 3
// dem1[3] = 2
// dem1[5] = 2



