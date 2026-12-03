#include <bits/stdc++.h>
using namespace std;

//! b13


/*
? bài toán parenthese
? sinh ra các biểu thức dấu ngoặc hợp lệ từ các cặp "()", "[]", "{}" có độ dài N
? kết quả được in ra theo thứ tự từ điển tăng dần, 
? nếu ko tồn tại biểu thức hợp lệ thỏa mãn thì in ra NOT FOUND

& input:
2
& output:
() [] {}
*/

string s1;
string tmp1 = "[](){}";
int n1;
vector<string> res1;

bool check1(string s) {
    stack<char> st;
    for (char x : s) {
        if (x == '[' || x == '(' || x == '{') {
            st.push(x);
        } else { 
            //* nếu là dấu đóng ngoặc
            if (st.empty()) return false; //rỗng

            char y = st.top(); //lấy kí tự đỉnh stack
            st.pop(); //xóa kí tự đó

            // st.top() lấy dấu mở gần nhất, 
            // còn if kiểm tra xem dấu mở đó, có đúng cặp với dấu đóng hiện tại ko
            if ((x == ')' && y != '(') || (x == ']' && y != '[') || (x == '}' && y != '{')) {
                return false;
            }
        }
    }
    if (st.empty()) return true;
    return false;
}

void try1(int i) { //bài này có bỏ tham số i, vì s1 đã đảm nhận lưu các cấu hình
    for (int j = 0; j < tmp1.size(); j++) {
        s1 += tmp1[j];

        if (s1.size() == n1) {
            if (check1(s1)) {
                res1.push_back(s1);
            }
        } 
        else {
            try1(i+1);
        }
        s1.pop_back();
    }
}

// int main() {
//     cin >> n1;

//     if (n1 % 2 == 1) { //biểu thức các cặp dấu thì phải chẵn
//         cout << "NOT FOUND" << endl;
//     } else {
//         try1(1);
//         sort(res1.begin(), res1.end());
//         for (string x : res1) cout << x << ' ';
//     }
// }


// ---------------------------------------------------------------------------------
//! 12

/*
? N-Queen 3
gần giống bài ds_12
? hãy in ra các cách xếp quân hậu trên bàn cờ N*N
? trong đó mỗi ô tren bàn cờ có quân hậu chiếm chỗ sẽ đại diện là chữ Q
? ngược lại ô trống sẽ là dấu '.'
*/

int n2, cot[100], cheo1[100], cheo2[100], x2[100];

void try2(int i) {
    for (int j = 1; j <= n2; j++) {
        if (cot[j] == 0 && cheo1[i+j-1] == 0 && cheo2[i-j+n2] == 0) {
            x2[i] = j;
            cot[j] = cheo1[i+j-1] = cheo2[i-j+n2] = 1;

            if (i == n2) {
                for (int row = 1; row <= n2; row++) {
                    for (int col = 1; col <= n2; col++) {
                        if (x2[row] == col) { //nếu hàng i row có giá trị lưu vị trí, trùng với j col thì in ra
                            cout << "Q";
                        } else {
                            cout << ".";
                        }
                    }
                    cout << endl;
                }
                cout << endl;
            } else {
                try2(i+1);
            }
            cot[j] = cheo1[i+j-1] = cheo2[i-j+n2] = 0;
        }
    }
}

// int main() {
//     cin >> n2;
//     try2(1);
// }


// ---------------------------------------------------------------------------------
//! 17

/*
? cho mảng A gồm N phần tử, liệt kê các tập con (giữ đúng thứ tự trước sau)
? của mảng A, có tổng các phần tử ra số lẻ, mỗi pt chỉ được lấy 1 lần
? nếu 2 tập chứa 2 pt có giá giống nhau, nhưng ở vị trí khác nhau thì đc tính là 2 tập khác nhau

& input:
4
9 7 9 9
& output:
vd tập hợp lệ: {9, 7} = 16 (loại); {7, 9, 9} = 25 (nhận)...

7
7 9 9
9
9
9
9 7 9
9 7 9
9 9 9
*/

int n3, a3[100], x3[100];
vector<vector<int>> res3;
vector<int> tmp3;

void nhap() {
    cin >> n3;
    for (int i = 0; i < n3; i++) {
        cin >> a3[i];
    }
}

void try3(int idx, int sum) {
    for (int j = idx; j < n3; j++) {
        sum += a3[j];
        tmp3.push_back(a3[j]); //thêm pt vào mảng tmp

        if (sum % 2 == 1) {
            res3.push_back(tmp3); //mảng tmp thêm vào mảng res
        }
        try3(j+1, sum); //*gọi tiếp từ idx

        //backtrack
        tmp3.pop_back();
        sum -= a3[j]; 
    }
}

// int main() {
//     nhap();
//     try3(0, 0);

//     if (res3.size() == 0) {
//         cout << "NOT FOUND" << endl;
//     } else {
//         sort(res3.begin(), res3.end());
//         for (vector<int> tmp : res3) { //in ra các pt, của mỗi mảng
//             for (int x : tmp) {
//                 cout << x << ' ';
//             }
//             cout << endl;
//         }
//     }
// }


/*
vd với input
4
1 2 3 4

1 
1 2 
1 2 4 
1 4 
2 3 
2 3 4 
3 
3 4 

try3(0, 0)
│
├── Chọn 1
│   ├── Chọn 2
│   │   ├── Chọn 3
│   │   │   └── Chọn 4
│   │   │       {1,2,3,4} = 10 (loại)   (sau đó quay lui về 3, sau đó về 2)
│   │   └── Chọn 4
│   │       {1,2,4} = 7 (nhận)
│   ├── Chọn 3
│   │   │
│   │   └── Chọn 4
│   │       {1,3,4} = 8 (loại)
│   └── Chọn 4
│       {1,4} = 5 (nhận)
│
├── Chọn 2
│   │
│   ├── Chọn 3
│   │   │
│   │   └── Chọn 4
│   │       {2,3,4} = 9 (nhận)
│   └── Chọn 4
│       {2,4} = 6 (loại)
│
├── Chọn 3
│   └── Chọn 4
│       {3,4} = 7 (nhận)
│
└── Chọn 4
    {4} = 4 (loại)
*/



// ---------------------------------------------------------------------------------
//! 32

/*
? cho xâu kí tự S gồm N chữ cái khác nhau,
? hãy liệt kê tổ hợp "lặp" chập K của N kí tự trên 
? và in ra theo thứ tự từ điển tăng dần

& input:
4 2
ABCD
& output:
AA
AB
AC
AD
BB
BC
BD
CC
CD
DD
*/

int n4, k4;
string s4;

void nhap4() {
    cin >> n4 >> k4;
    cin >> s4;
    sort(s4.begin(), s4.end());
}

vector<string> res4;
string tmp4 = "";

void try4(int idx) {
    for (int j = idx; j < n4; j++) {
        tmp4 += s4[j];

        if (tmp4.size() == k4) {
            cout << tmp4 << endl; 
        } else {
            try4(j); //chạy từ j, giá trị chính nó
        }
        tmp4.pop_back();
    }
}

// int main() {
//     nhap4();
//     try4(0);
// }

/* 
fact - vd: có {1,2,3} n = 3
tổ hợp ko lặp: 
1 2
1 3
2 3
tổ hợp lặp:
1 1
1 2
1 3 (mỗi vị trí i chạy n lần)
2 2
2 3
3 3
*/


// ---------------------------------------------------------------------------------
//! 39

/*
? cho hình chữ nhật cỡ N hàng và M cột
? một từ có thể được xây dựng từ các chữ cái của các ô liền kề theo thứ tự
? trong đó các ô liền kề nằm cạnh nhau theo chiều ngang hoặc dọc
? ko dc sử dụng cùng một ô chữ cái nhiều lần
? hãy xác định xem có thể tạo thành từ S cho trước hay ko?

& input
- dòng đầu tiên là N và M
- n dòng tiếp theo mô tả bằng HCN
- dòng cuối cùng là từ S
"
    4 4
    ACAC
    28B5
    1TE5
    ABCH
    28TECH
"
check xem có tạo ra đc từ "28TECH" từ các ô liền kề với nhau ko?
*/

int n5, m5, ok5;
char a5[100][100];
string s5, word5 = "";
bool visited5[100][100];

int dx[4] = {-1, 0, 0, 1}; 
int dy[4] = {0, -1, 1, 0};

void nhap5() {
    cin >> n5 >> m5;
    for (int i = 1; i <= n5; i++) {
        for (int j = 1; j <= m5; j++) {
            cin >> a5[i][j];
        }
    }
    cin >> s5;
}

void try5(int i, int j) {
    if (ok5 == 1) return;
    if (word5 == s5) {
        ok5 = 1;
        return;
    }
    
    for (int k = 0; k < 4; k++) {
        int i1 = i + dx[k];
        int j1 = j + dy[k];
        if (i1 >= 1 && i1 <= n5 && j1 >= 1 && j1 <= m5 && !visited5[i1][j1]) { //duyệt các ô liền kề
            word5 += a5[i1][j1];
            visited5[i1][j1] = 1;

            if (word5 == s5) {
                ok5 = 1;
            } else if (s5.find(word5) != string::npos) {
                //nhánh cận, để tránh tiếp tục gọi đệ quy xây dựng ra chuỗi có các kí tự ko thể thành chuỗi S
                //check nếu chuỗi word đang xây dựng, có thành chuỗi con của chuỗi S ko, nếu có thì đi tiếp
                try5(i1, j1);
            }
            word5.pop_back();
            visited5[i1][j1] = 0;
        }
    }
}

// int main() {
//     nhap5();

//     // tìm vị trí ô bắt đầu, để gọi đệ quy
//     for (int i = 1; i <= n5; i++) {
//         for (int j = 1; j <= m5; j++) {
//             if (a5[i][j] == s5[0]) { //nếu ô chứa kí tự đầu tiên của chuỗi S
//                 memset(visited5, 0, sizeof(visited5));
//                 //đánh dấu ô đầu tiên
//                 word5 = "";
//                 word5 += a5[i][j];
//                 visited5[i][j] = 1;
//                 //gọi đệ quy
//                 try5(i, j);
//                 if (ok5) {
//                     cout << "YES" << endl;
//                     return 0;
//                 }
//             }
//         }
//     }
//     cout << "NO" << endl;
// }


// ---------------------------------------------------------------------------------
//! 54

/*
combination sum 1
? cho 2 số nguyên dương N và K, 
? hãy liệt kê các tổ hợp K phần tử các số một chữ số mà có tổng bằng N

? mỗi tổ hợp chỉ tính 1 lần và được in theo thứ tự bé đến lớn
? các tổ hợp cũng được in ra theo thứ tự từ điển tăng dần
? nếu ko tồn tại tổ hợp K phần tử thỏa mãn có tổng bằng N in ra NOT FOUND

& input:
38 7

& output:
vd nghĩa là chọn 7 số một chữ số, mà cộng lại ra đc 38

1 + 2 + 5 + 6 + 7 + 8 + 9
1 + 3 + 4 + 6 + 7 + 8 + 9
2 + 3 + 4 + 5 + 7 + 8 + 9
*/

int n6, k6;
vector<vector<int>> res6;
vector<int> tmp6;

void try6(int init, int sum) {
    for (int j = init; j <= 9; j++) {
        tmp6.push_back(j);
        sum += j;

        if (sum == n6 && tmp6.size() == k6) {
            res6.push_back(tmp6);
        } 
        else if (sum < n6 && tmp6.size() < k6) { //nhánh cận
            try6(j+1, sum); //j+1 để chọn các số sau, tránh chọn lại
        }
        tmp6.pop_back();
        sum -= j;
    }
}

// int main() {
//     cin >> n6 >> k6;
//     try6(1, 0);

//     if (res6.size() == 0) {
//         cout << "NOT FOUND" << endl;
//     } else {
//         sort(res6.begin(), res6.end());
//         for (vector<int> x : res6) { //duyệt từng vector của vector res
//             for (int j = 0; j < x.size(); j++) {
//                 cout << x[j];
//                 if (j != x.size() - 1) cout << " + "; //nếu ko phải pt cuối thì cứ in ra +
//             }
//         }
//     }
// }


// ---------------------------------------------------------------------------------
//! 1h

/*
combination sum 2
? cho 2 số nguyên dương N và K, 
? hãy liệt kê các tổ hợp K phần tử các SNT mà có tổng bằng N

? mỗi tổ hợp chỉ tính 1 lần và được in theo thứ tự bé đến lớn
? các tổ hợp cũng được in ra theo thứ tự từ điển tăng dần
? nếu ko tồn tại tổ hợp K phần tử thỏa mãn có tổng bằng N in ra NOT FOUND

& input:
91 3
& output:
3 + 5 + 83
*/

bool isPrime(int n) {
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return n > 1;
}

vector<int> prime;

int n7, k7;
vector<vector<int>> res7;
vector<int> tmp7;

void try7(int idx, int sum) {
    for (int j = idx; j < prime.size(); j++) {
        tmp7.push_back(prime[j]);
        sum += prime[j];

        if (sum == n7 && tmp7.size() == k7) {
            res7.push_back(tmp7);
        }
        else if (sum < n7 && tmp7.size() < k7) { //nhánh cận
            try7(j+1, sum);
        }
        tmp7.pop_back();
        sum -= prime[j];
    }
}

int main() {
    //lập mảng các snt
    for (int i = 1; i <= 500; i++) {
        if (isPrime(i)) prime.push_back(i);
    }

    cin >> n7 >> k7;
    try7(0, 0);

    if (res7.size() == 0) {
        cout << "NOT FOUND" << endl;
    } else {
        sort(res7.begin(), res7.end());
        for (vector<int> x : res7) { //duyệt từng vector của vector res
            for (int j = 0; j < x.size(); j++) {
                cout << x[j];
                if (j != x.size() - 1) cout << " + "; //nếu ko phải pt cuối thì cứ in ra +
            }
        }
    }
}


