#include <bits/stdc++.h>
using namespace std;

//! b22 - Backtracking đệ quy


//? Sinh(liệt kê) nhị phân có độ dài n
int n1, x1[100];

void try1(int i) {
    for (int j = 0; j <= 1; j++) { // nhị phân chỉ có 2 khả năng 0 và 1
        x1[i] = j; //chọn 0 hoặc 1 cho vị trí i

        if (i == n1) { //nếu dòng đó đã đến vị trí là bit cuối cùng
            for (int i = 1; i <= n1; i++) {
                cout << x1[i]; //in kết quả
            }
            cout << endl; //& bắt đầu quay lui
        } else {
            try1(i+1); //chưa phải bit cuối, gọi đệ quy bit tiếp theo
        }
    }
}

void main1() {
    cin >> n1; //có độ dài n
    try1(1);//vị trí từ bit thứ 1
}

/*
? vd với n = 3
    try(1)
    ├── x[1] = 0
    │   └── try(2)
    │       ├── x[2] = 0
    │       │   └── try(3)
    │       │       ├── x[3] = 0 → 000
    │       │       └── x[3] = 1 → 001 (for 2)
    │       └── x[2] = 1    (vòng for 2, quay lui từ chỗ 001, nhảy xuống đây)
    │           └── try(3)
    │               ├── x[3] = 0 → 010
    │               └── x[3] = 1 → 011
    └── x[1] = 1
        └── try(2)
            ├── x[2] = 0
            │   └── try(3)
            │       ├── x[3] = 0 → 100
            │       └── x[3] = 1 → 101
            └── x[2] = 1
                └── try(3)
                    ├── x[3] = 0 → 110
                    └── x[3] = 1 → 111
*/


// ----------------------------------------------------------------------------------------------
//! 24

//? sinh tổ hợp chập K của N phần tử theo thứ tự tăng dần
// giống bài lea_17

/*
input: 5 3
*/

int n2, x2[100], k2;

void try2(int i) {
    //x[i-1]+1 giá trị nhỏ nhất mà vị trí i được phép chọn, là giá trị chỗ i sau phải lớn hơn i trước 1 đơn vị
    //n-k+i là số lớn nhất tại vị trí đó
    //để đảm bảo thứ tự tăng dần (X[1]<X[2]<X[3]<...<X[k])
    for (int j = x2[i-1] + 1; j <= n2 - k2 + i; j++) {
        x2[i] = j; // gán giá trị j vào vị trí thứ i

        if (i == k2) {
            for (int i = 1; i <= k2; i++) {
                cout << x2[i] << " "; //in ra
            }
            cout << endl; //backtrack
        } else {
            try2(i+1);
        }
    }
}

void main2() {
    cin >> n2 >> k2;
    try2(1);
}

/*
Input: n = 5, k = 3
└── ① try(1)
    │ i = 1
    ├── chọn x[1] = 1
    │   └── ② try(2)
    │       ├── chọn x[2] = 2
    │       │   └── ⑤ try(3)
    │       │       ├── x[3] = 3 → 123
    │       │       ├── x[3] = 4 → 124
    │       │       └── x[3] = 5 → 125
    │       ├── chọn x[2] = 3
    │       │   └── ⑥ try(3)
    │       │       ├── x[3] = 4 → 134
    │       │       └── x[3] = 5 → 135
    │       └── chọn x[2] = 4
    │           └── ⑦ try(3)
    │               └── x[3] = 5 → 145
    ├── chọn x[1] = 2
    │   └── ③ try(2)
    │       ├── chọn x[2] = 3
    │       │   └── ⑧ try(3)
    │       │       ├── x[3] = 4 → 234
    │       │       └── x[3] = 5 → 235
    │       └── chọn x[2] = 4
    │           └── ⑨ try(3)
    │               └── x[3] = 5 → 245
    └── chọn x[1] = 3
        └── ④ try(2)
            └── chọn x[2] = 4
                └── ⑩ try(3)
                    └── x[3] = 5 → 345
*/


// ----------------------------------------------------------------------------------------------
//! 32

//? Sinh tất cả các hoán vị của n phần tử
//nhưng ko phải là thuật toán hoán vị kế tiếp

int n3, x3[100];
bool used[100]; //check giá trị i đã được sử dụng chưa trong cấu hình hiện tại

void try3(int i) {
    for (int j = 1; j <= n3; j++) {
        if (used[j] == false) {
            x3[i] = j;
            used[j] = true; //đánh dấu giá trị j đã đc chọn

            if (i == n3) { //in ra cấu hình cuối cùng
                for (int i = 1; i <= n3; i++) {
                    cout << x3[i];
                }
                cout << endl;
            } else {
                try3(i+1);
            }
            used[j] = false; //khi sang nhánh khác giải phóng giá trị cho j
        }
    }
}

void main3() {
    cin >> n3;
    try3(1);
}

/* vd: với n = 3
try3(1)
├── x[1] = 1 (đánh dấu 1, nên nhánh sau còn 2 và 3)
│   └── try3(2)
│       ├── x[2] = 2 (đánh dấu 2, còn 3)
│       │   └── try3(3)
│       │       └── x[3] = 3 → 123 (chạy xong in ra và bỏ đánh dấu 3, nhảy về try(2) bỏ đánh dấu 2)
│       │ 
│       └── x[2] = 3 (đánh dấu 3, còn 2)
│           └── try3(3)
│               └── x[3] = 2 → 132
├── x[1] = 2
│   └── try3(2)
│       │
│       ├── x[2] = 1
│       │   └── try3(3)
│       │       └── x[3] = 3 → 213
│       └── x[2] = 3
│           └── try3(3)
│               └── x[3] = 1 → 231
└── x[1] = 3
    └── try3(2)
        ├── x[2] = 1
        │   └── try3(3)
        │       └── x[3] = 2 → 312
        └── x[2] = 2
            └── try3(3)
                └── x[3] = 1 → 321
*/


// ----------------------------------------------------------------------------------------------
//? Rat in maze 1 - tìm tất cả đường đi cho con chuột từ ô (1,1) đến đích (N,N) trong ma trận nhị phân N x N
//? Chỉ được bước vào ô có giá trị 1
//? Và chỉ được đi theo 2 hướng là xuống dưới (D) hoặc sang phải (R)
//? Mỗi ô chỉ đi qua tối đa 1 lần trên cùng một hành trình

//đưa ra các đường đi hợp lệ theo thứ tự từ điển tăng dần trên từng dòng
//tức là cái dòng có nhiều DDDD... in trước

/*
4
1 1 0 1
1 1 1 1
1 0 1 1
1 1 1 1
*/

int n4, a4[100][100], res4 = 0;
string s = ""; //lưu đường đi 

void try4(int i, int j) {
    if (i == n4 && j == n4) { //in ra đường đi khi đã tới đích
        res4 = 1; //đánh dấu đã tới đc đích
        cout << s << endl;
        return; //& quay lui về
    }

    //* check đi xuống dưới
    if (i + 1 <= n4 && a4[i+1][j] == 1) { 
        s += 'D';
        a4[i+1][j] = 0; // đánh dấu ô sắp bước tới

        try4(i+1, j); //& gọi đệ quy

        //backtrack lại đường đi sau khi chạy qua (quay lui khi cái trên đã chạy xong)
        a4[i+1][j] = 1; //đánh dấu lại ô về trạng thái lúc đầu
        s.pop_back(); //xóa đường đi vừa thêm vào
    }

    //* check đi sang phải
    if (j + 1 <= n4 && a4[i][j+1] == 1) { 
        s += 'R';
        a4[i][j+1] = 0;

        try4(i, j+1);

        a4[i][j+1] = 1; //backtrack
        s.pop_back();
    } 
}

void main4() {
    cin >> n4;
    for (int i = 1; i <= n4; i++) {
        for (int j = 1; j <= n4; j++) {
            cin >> a4[i][j];
        }
    }

    try4(1,1); //* bắt đầu

    if (res4 == 0) { //khi ko có đường đi tới đích
        cout << "-1" << endl;
    }
}


// ----------------------------------------------------------------------------------------------
//! 1h04

//? Rat in maze 2 - giống bài trên
//? nhưng có D (Xuống), L (Trái), R (Phải), U (Lên)

//đưa ra các đường đi hợp lệ theo thứ tự từ điển tăng dần trên từng dòng

/*
4
1 1 1 1
1 1 0 1
1 1 1 1
0 1 1 1
*/

int n5, a5[100][100], res5 = 0;

string s5 = ""; //lưu đường đi 

void try5(int i, int j) {
    if (i == n5 && j == n5) { //in ra đường đi khi đã tới đích
        res5 = 1; //đánh dấu đã tới đc đích
        cout << s5 << endl;
        return;
    }

    //& xuống
    if (i + 1 <= n5 && a5[i+1][j] == 1) {
        s5 += "D";

        a5[i+1][j] = 0; //& đánh dấu đường đi ở bài này là cần thiết vì nó đi cả 4 hướng, nên có thể bị đi vòng lại
        try5(i+1, j); //*gọi đệ quy

        a5[i+1][j] = 1; //backtrack
        s5.pop_back();
    }

    //& trái
    if (j - 1 >= 1 && a5[i][j-1] == 1) {
        s5 += "L";
        a5[i][j-1] = 0;
        try5(i, j-1);

        a5[i][j-1] = 1;
        s5.pop_back();
    }

    //& phải
    if (j + 1 <= n5 && a5[i][j+1] == 1) {
        s5 += "R";

        a5[i][j+1] = 0;
        try5(i, j+1);

        a5[i][j+1] = 1;
        s5.pop_back();
    } 

    //& lên
    if (i - 1 >= 1 && a5[i-1][j] == 1) {
        s5 += "U";
        a5[i-1][j] = 0;
        try5(i-1, j);

        a5[i-1][j] = 1;
        s5.pop_back();
    }
}

void main5() {
    cin >> n5;
    for (int i = 1; i <= n5; i++) {
        for (int j = 1; j <= n5; j++) {
            cin >> a5[i][j];
        }
    }

    //* bắt đầu
    if (a5[1][1]) {
        a5[1][1] = 0; //đánh dấu ô đầu tiên, để tránh bị đi vòng quay lại
        try5(1, 1);
    }

    if (res5 == 0) { //khi ko có đường đi tới đích
        cout << "-1" << endl;
    }
}


// ----------------------------------------------------------------------------------------------
//! 1h28

//? Đếm tổng số đường đi từ A[0][0] đến đích A[M-1][N-1] trên ma trận M x N
//? chỉ được đi xuống hoặc sang phải

/*
3 5
4 6 8 3 1
9 8 8 9 1
10 6 3 4 5
*/

int a6[100][100];
int n6, m6, dem6 = 0;

void nhap() {
    cin >> n6 >> m6;
    for (int i = 1; i <= n6; i++) {
        for (int j = 1; j <= m6; j++) {
            cin >> a6[i][j];
        }
    }
}

void try6(int i, int j) {
    if (i == n6 && j == m6) {
        //nếu là đường đi đã đến đích là ô cuối cùng
        ++dem6; //đánh dấu +1 đường đi
        return;
    }

    if (i + 1 <= n6) {
        try6(i+1, j);
    }

    if (j + 1 <= m6) {
        try6(i, j+1);
    }
}

int main() {
    nhap();
    try6(1, 1);
    cout << dem6 << endl;
}


