#include <bits/stdc++.h>
using namespace std;

//! b11


//? sinh nhị phân 
// giống bài lea_18

int x1[100], n1;

void try1(int i) {
    // gán các giá trị có thể cho bit thứ i
    for (int j = 0; j <= 1; j++) {
        x1[i] = j;

        if (i == n1) { // nếu đến vị trí bit cuối
            for (int i = 1; i <= n1; i++) {
                cout << x1[i]; //in kết quả
            }
            cout << endl; // backtrack
        } else {
            try1(i+1);
        }
    }
}

// int main() {
//     cin >> n1;
//     try1(1);
// }


// --------------------------------------------------------------------------------
//! 36

//? sinh tổ hợp chập K của N phần tử theo thứ tự tăng dần

int n2, x2[100], k2;

void try2(int i) {
    // x2[i-1]+1 là giá trị nhỏ nhất tại vị trí i
    // n2-k2+i giá trị lớn nhất tại vị trí i
    for (int j = x2[i-1] + 1; j <= n2-k2+i; j++) {
        x2[i] = j;

        if (i == k2) {
            for (int i = 1; i <= k2; i++) {
                cout << x2[i] << " ";
            }
            cout << endl; //backtrack
        } else {
            try2(i+1);
        }
    }
}

// int main() {
//     cin >> n2 >> k2;
//     try2(1);
// }


// --------------------------------------------------------------------------------
//! 47

//? sinh hoán vị
int n3, x3[100], used3[100] = {0};

void try3(int i) {
    for (int j = 1; j <= n3; j++) {
        if (used3[j] == 0) {
            x3[i] = j;
            used3[j] = 1; //đánh dấu đã dùng số đó

            if (i == n3) {
                for (int i = 1; i <= n3; i++) {
                    cout << x3[i];
                }
                cout << endl;
            } else {
                try3(i + 1);
            }
            used3[j] = 0; //backtrack
        }
    }
}

// int main() {
//     cin >> n3;
//     try3(1);
// }


// --------------------------------------------------------------------------------
//! 1h17

//? chỉnh hợp lặp chập K của N
int n4, x4[100], k4;

void try4(int i) {
    for (int j = 1; j <= n4; j++) {
        x4[i] = j;

        if (i == k4) {
            for (int i = 1; i <= k4; i++) {
                cout << x4[i];
            }
            cout << endl;
        } else {
            try4(i + 1);
        }
    }
}

// int main() {
//     cin >> n4 >> k4;
//     try4(1);
// }


// --------------------------------------------------------------------------------
//! 1h23

/*
? cho dãy số A gồm N phần tử nguyên dương đôi một khác nhau và một số tự nhiên K
? hãy tìm và liệt kê tất cả các dãy con 
? của A có tổng các phần tử bằng K

& input:
- N, K
- các phần tử

5 50
5 10 15 20 25
& output:
[5 10 15 20] [5 20 25] [10 15 25]
*/

int n5, k5, sum5 = 0;
int x5[100], a5[100];

void try5(int i, int pos) {
    for (int j = pos; j <= n5; j++) {
        x5[i] = a5[j]; //lưu phần tử đc chọn vào x
        sum5 += a5[j];

        if (sum5 == k5) {
            cout << "[ ";
            for (int l = 1; l <= i; l++) {
                cout << x5[l] << ' ';
            }
            cout << "]" << endl;
        } else {
            try5(i+1, j+1);
        }
        sum5 -= a5[j];
    }
}

int main() {
    cin >> n5 >> k5;
    for (int i = 1; i <= n5; i++) {
        cin >> a5[i];
    }
    sort(a5+1, a5+n5+1);
    try5(1, 1);
    cout << endl;
}


/*
vd với Input: N = 3, K = 3, mảng A = [1, 2, 3]
Output mong đợi: [ 1 2 ] và [ 3 ]

try(1, 1) [sum = 0]
│
├── j=1 (chọn 1) ──> [1] (sum = 1)
│   └── try(2, 2)
│       ├── j=2 (chọn 2) ──> [1, 2] (sum = 3) ==> IN KẾT QUẢ (1) & Dừng nhánh
│       │                    (quay lui: sum -= 2 -> sum = 1)
│       │
│       └── j=3 (chọn 3) ──> [1, 3] (sum = 4)
│           └── try(3, 4) -> (pos=4 > n=3, không chạy for, quay lui)
│                            (quay lui: sum -= 3 -> sum = 1)
│       (hết for tại i=2 -> quay lui về i=1: sum -= 1 -> sum = 0)
│
│
├── j=2 (chọn 2) ──> [2] (sum = 2)
│   └── try(2, 3)
│       └── j=3 (chọn 3) ──> [2, 3] (sum = 5)
│           └── try(3, 4) -> (pos=4 > n=3, quay lui)
│                            (quay lui: sum -= 3 -> sum = 2)
│        (hết for tại i=2 -> quay lui về i=1: sum -= 2 -> sum = 0)
│
│
└── j=3 (chọn 3) ──> [3] (sum = 3) ==> IN KẾT QUẢ (2) & Dừng nhánh
.                           (quay lui: sum -= 3 -> sum = 0)
*/


// --------------------------------------------------------------------------------
//! 1h41
// lea_18 - raze in mouse



