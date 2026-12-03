#include <bits/stdc++.h>
using namespace std;

//! b12


//? N-Queens
//? số cách đặt n quân hậu vào bàn cờ n*n, sao cho chúng ko ăn nhau
// giống bài lea_19


int n1, x1[101], cot[101], cheo1[201], cheo2[201], cnt1 = 0;

//* in ra ma trận các cách cho trực quan
void inkq() {
    int a1[101][101];
    memset(a1, 0, sizeof(a1));

    for (int i = 1; i <= n1; i++) {
        a1[i][x1[i]] = 1;
    }

    for (int i = 1; i <= n1; i++) {
        for (int j = 1; j <= n1; j++) {
            cout << a1[i][j];
        }
        cout << endl;
    }
    cout << endl;
}

void try1(int i) {
    // tìm cột j để đặt con hậu ở hàng thứ i
    for (int j = 1 ; j <= n1; j++) {
        if (cot[j] == 0 && cheo1[i-j+n1] == 0 && cheo2[i+j-1] == 0) {
            x1[i] = j; //đặt ở hàng i, cột j
            cot[j] = cheo1[i-j+n1] = cheo2[i+j-1] = 1; //đánh dấu chỗ đó đã đặt 

            if (i == n1) {
                ++cnt1;
                inkq();
            } else {
                try1(i + 1);
            }
            cot[j] = cheo1[i-j+n1] = cheo2[i+j-1] = 0; //backtrack
        }
    }
}

// int main() {
//     cin >> n1;
//     try1(1);
//     cout << cnt1 << endl;
// }


// --------------------------------------------------------------------------------------
//! 35

//? N-Queens
//? cho bàn cờ 8x8 và tìm cách đặt 8 quân hậu sao cho chúng không ăn nhau
//? và tổng giá trị của các ô chứa quân hậu đó là lớn nhất.

/*
12 29 80 91 56 46 97 13
54 88 27 84 85 9 32 77
48 80 88 74 30 77 38 98
6 82 20 95 7 86 12 43
100 82 15 7 95 9 5 84
51 40 65 98 86 38 30 63
96 78 98 76 33 11 2 58
33 51 35 68 62 87 67 39

output: 653
(80 + 85 + 98 + 95 + 100 + 30 + 78 + 87 = 653)

những ô đặt quân hậu ra kết quả lớn nhất
. . Q . . . . .
. . . . Q . . .
. . . . . . . Q
. . . Q . . . .
Q . . . . . . .
. . . . . . Q .
. Q . . . . . .
. . . . . Q . .
*/

int n2 = 8, x2[100], cot2[100], cheo1_2[100], cheo2_2[100];
int a2[100][100], ans = 0;

void try2(int i) {
    for (int j = 1 ; j <= n2; j++) {
        if (cot2[j] == 0 && cheo1_2[i-j+n2] == 0 && cheo2_2[i+j-1] == 0) {
            x2[i] = j; //lưu hàng i, có quân hậu ở cột j
            cot2[j] = cheo1_2[i-j+n2] = cheo2_2[i+j-1] = 1;

            if (i == n2) {
                int tong = 0;
                for (int i = 1; i <= n2; i++) {
                    tong += a2[i][x2[i]]; //cộng vị trí a[i][j]
                }
                ans = max(ans, tong);
            } else {
                try2(i + 1);
            }
            cot2[j] = cheo1_2[i-j+n2] = cheo2_2[i+j-1] = 0; //backtrack
        }
    }
}

// int main() {
//     for (int i = 1; i <= n2; i++) {
//         for (int j = 1; j <= n2; j++) {
//             cin >> a2[i][j];
//         }
//     }
//     try2(1);
//     cout << ans << endl;
// }


// --------------------------------------------------------------------------------------
//! 47

/*
? bài toán người du lịch
? có n thành phố (đánh số từ 1->n) 
? và chi phí di chuyển hai chiều giữa mọi cặp thành phố i,j được cho bởi ma trận C[i][j] = C[j][i]
? một người xuất phát từ thành phố 1, cần đi qua tất cả các thành phố còn lại (mỗi nơi đúng 1 lần)
? rồi quay trở về thành phố 1, hãy tìm tổng chi phí di chuyển nhỏ nhất
nghĩa là cần đi hết điểm 1,2,3,4 và chỉ được đi qua 1 lần
tìm đường 1 -> ? -> ? -> ? -> 1

& input:
giải thích
0 là gốc, từ gốc đi ra các điểm khác có phi phí = ...
(hàng 1, gốc đi từ 1 ra 2,3,4)
    1->1 = 0
    1->2 = 85
    1->3 = 26
    1->4 = 81
(hàng 2, đi từ 2)
    2->1 = 85 (cùng đường với 1->2)
    2->2 = 0
    2->3 = 77
    2->4 = 97
...

4
0 85 26 81
85 0 77 97
26 77 0 26
81 97 26 0
*/

int n3, c[100][100], x3[100], visited[100], ans3 = INT_MAX;
int cmin = INT_MAX;

// từ điểm thứ i đi ra các thành phố khác
void try3(int i, int sum) {
    // chọn thành phố j để đi tiếp
    for (int j = 1; j <= n3; j++) {
        if (!visited[j]) {
            x3[i] = j; //lưu điểm thứ i, đã đi qua thành phố j
            visited[j] = 1;
            sum += c[x3[i-1]][x3[i]]; //chi phí điểm_trước->hiện_tại [điểm thứ i trước][điểm hiện tại]

            if (i == n3) {
                ans3 = min(ans3, sum + c[x3[n3]][1]); //cộng thêm chi phí từ điểm đích về đầu (điểm 1)
            } 
            else if (sum + (n3-i+1) * cmin < ans3) { //nhánh cận
                // n-i là số tp còn lại phải đi, +1 cái là cái điểm đích về đầu
                // sum + (số điểm còn lại * chi phí nhỏ nhất giữa 2 tp)
                // nếu nhỏ phương án đó mà nhỏ hơn ans, thì là phương án tối ưu có thể đi tiếp
                try3(i+1, sum);
            }
            //backtrack
            visited[j] = 0;
            sum -= c[x3[i-1]][x3[i]]; 
        }
    }
}

// int main() {
//     cin >> n3;
//     for (int i = 1; i <= n3; i++) {
//         for (int j = 1; j <= n3; j++) {
//             cin >> c[i][j]; //nhập ma trận chi phí
//             if (c[i][j] != 0) cmin = min(cmin, c[i][j]); //tìm chi phí nhỏ nhất giữa 2 tp
//         }
//     }

//     x3[1] = 1; //đi từ điểm thứ 1 là thành phố 1
//     visited[1] = 1; //đánh dấu tp 1 đã đi
//     try3(2, 0);

//     cout << ans3 << endl;    
// }


// --------------------------------------------------------------------------------------
//! 1h27

//? rat in maze 2 (nhưng bằng vòng for)
// giống bài lea_18

int a4[100][100], n4, check = 0;
string s;

int dx[4] = {-1, 0, 0, 1}; 
int dy[4] = {0, -1, 1, 0};

string path = "ULRD"; //theo cặp x-y ở trên
vector<string> res4;

void try4(int i, int j) {
    if (i == n4 && j == n4) {
        check = 1;
        res4.push_back(s);
    }

    // thử đi hướng phải hoặc xuống
    for (int k = 0; k < 4; k++) {
        int i1 = i + dx[k];
        int j1 = j + dy[k];

        if (i1 >= 1 && i1 <= n4 && j1 >= 1 && j1 <= n4 && a4[i1][j1]) {
            a4[i1][j1] = 0; //đánh dấu đã đi qua
            s += path[k];
            try4(i1, j1);

            a4[i1][j1] = 1; //backtrack
            s.pop_back();
        }
    }
}


int main() {
    cin >> n4;
    for (int i = 1; i <= n4; i++) {
        for (int j = 1; j <= n4; j++) {
            cin >> a4[i][j];
        }
    }

    if (a4[1][1] = 1) {
        a4[1][1] = 0; //đánh dấu ô đầu tiên
        try4(1,1);
    
        sort (res4.begin(), res4.end()); //sort theo thứ tự từ điển tăng dần
        for (string x : res4) {
            cout << x << endl;
        }

        if (check == 0) cout << "-1" << endl;
    } else {
        cout << "-1" << endl;
    }
}



