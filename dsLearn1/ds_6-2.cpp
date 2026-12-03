#include <bits/stdc++.h>
using namespace std;

// ! b6 - 1h


/*
? count island 1
? cho ma trận nhị phân gồm N hàng và M cột chỉ gồm 0 và 1
? hãy đếm số lượng các số 1 trong ma trận, các số 1 được coi là cùng miền nếu chúng có chung cạnh

& input:
4 7
0 1 1 0 1 1 0
1 1 1 1 1 1 1
1 0 0 0 0 1 1
1 1 0 1 0 0 0

& output: 
2
*/

int n1, m1;
int a1[100][100];

void nhapMaTran() {
    cin >> n1 >> m1;
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < m1; j++) {
            cin >> a1[i][j];
        }
    }

}

//& nếu gặp bài "chung đỉnh" thay vì "chung cạnh", thì dùng dùng dx[8] dy[8]
int dx[4] = {-1, 0, 0, 1}; //lên, trái, phải, xuống
int dy[4] = {0, -1, 1, 0};

void loang(int i, int j) {
    a1[i][j] = 0; //đánh dấu

    //duyệt 4 ô xung quanh
    for (int k = 0; k < 4; k++) {
        int i1 = i + dx[k];
        int j1 = j + dy[k];

        if (i1 >= 0 && i1 < n1 && j1 >= 0 && j1 < m1 && a1[i1][j1] == 1) {
            loang(i1, j1);
        }
    }
}

void main1() {
    nhapMaTran();
    int dem = 0;

    // duyệt qua ma trận
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < m1; j++) {
            if (a1[i][j] == 1) {
                ++dem;
                loang(i, j); //* đi sang tất cả các ô chung miền
            }
        }
    }
    cout << dem << endl;
}


// -------------------------------------------------------------------------------------------
//! 1h11
// giống bài lea_11

/*
? cho ma trận nhị phân N x M
? kiểm tra xem có đường đi từ [s, t] đến [u, v] ko?
? chỉ được di chuyển giữa các ô chung cạnh và ô đi phải có giá trị 1
có thể hiểu là [s, t] và [u, v] chung miền là đc

& input: đi từ [1,1] -> [3,5]
3 5
1 0 1 0 0
1 1 1 1 1
1 0 0 0 1

1 1 3 5
*/

void main2() {
    nhapMaTran();

    int s, t, u , v; 
    cin >> s >> t >> u >> v;
    --s; --t; --u ; --v; //chuyển về chỉ số bắt đầu từ 0

    loang(s, t);

    if (a1[u][v] == 1) cout << "No\n";
    else cout << "Yes\n"; //nếu ô đích 0, là đã đi tới đánh dấu đc
}


// -------------------------------------------------------------------------------------------
/*
? Cho ma trận nhị phân N x M chỉ gồm 0 và 1
? hãy xác định vùng có nhiều số 1 nhất trên ma trận
? biết rằng các ô có chung cạnh được coi là chung miền

& input:
5 6
0 1 0 1 0 1
0 0 0 1 1 0
0 1 1 0 1 1
0 1 1 0 0 0
0 0 0 0 0 0

& output: 
5
*/

int loang2(int i, int j) {
    a1[i][j] = 0; 
    int count = 1; //* bản thân ô (i, j) tính là 1

    for (int k = 0; k < 4; k++) {
        int i1 = i + dx[k];
        int j1 = j + dy[k];

        if (i1 >= 0 && i1 < n1 && j1 >= 0 && j1 < m1 && a1[i1][j1] == 1) {
            //* cộng dồn diện tích từ các ô kết nối
            count += loang2(i1, j1); 
        }
    }
    return count; //* quay lui về trả ra kết quả
}

void main3() {
    nhapMaTran();

    int max_area = 0;

    // duyệt qua toàn bộ ma trận
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < m1; j++) {
            if (a1[i][j] == 1) {
                // tìm diện tích miền bắt đầu từ ô (i, j) và cập nhật giá trị lớn nhất
                max_area = max(max_area, loang2(i, j));
            }
        }
    }

    cout << max_area << endl;
}


// -------------------------------------------------------------------------------------------
/*
? cho ma trận vuông N x N, hãy xét tất cả các hình vuông cỡ 3 x 3 của ma trận
? để tìm hình vuông có tổng lớn nhất

& input:
6
4 6 4 5 8 2
8 0 9 6 1 4
3 5 3 6 3 4
5 7 0 9 5 9
4 5 5 9 6 3
9 2 3 6 1 8

& output: 
56
*/

int main() {
    int n; cin >> n;
    int a[105][105];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    int max_sum = INT_MIN;

    // duyệt qua ô góc trên bên trái (i, j) của từng hình vuông 3x3
    // i <= n-3 là n-1 rồi thêm -3 
    for (int i = 0; i <= n - 3; i++) {
        for (int j = 0; j <= n - 3; j++) {
            int current_sum = 0;

            // tính tổng 9 phần tử trong hình vuông 3x3
            for (int u = 0; u < 3; u++) {
                for (int v = 0; v < 3; v++) {
                    current_sum += a[i + u][j + v];
                }
            }
            max_sum = max(max_sum, current_sum);
        }
    }

    cout << max_sum << endl;
}


// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     if (!(cin >> n)) return 0;

//     // Dùng chỉ số từ 1 để tránh xét điều kiện biên < 0
//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= n; j++) {
//             cin >> a[i][j];
//             pref[i][j] = a[i][j] + pref[i - 1][j] + pref[i][j - 1] - pref[i - 1][j - 1];
//         }
//     }

//     int max_sum = INT_MIN;

//     // Xét ô (i, j) là góc dưới cùng bên phải của hình vuông 3x3
//     for (int i = 3; i <= n; i++) {
//         for (int j = 3; j <= n; j++) {
//             int current_sum = pref[i][j] - pref[i - 3][j] - pref[i][j - 3] + pref[i - 3][j - 3];
//             max_sum = max(max_sum, current_sum);
//         }
//     }

//     cout << max_sum << "\n";
//     return 0;
// }