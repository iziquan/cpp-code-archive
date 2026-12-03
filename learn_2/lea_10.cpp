#include <bits/stdc++.h>
using namespace std;

//! b15 mảng 2 chiều


//* phải khai bao trước CỘT, để C++ tính được vị trí phần tử
//* vì mảng 2 chiều lưu thành một dãy liên tiếp trong vùng nhớ
//* và truy cập theo a[i][j] = *(địa_chỉ_đầu + i * số_cột + j)
int tong(int a[][100], int n, int m) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            sum += a[i][j];
        }
    }
    return sum;
}

// 3 4
// 1 2 3 4
// 2 3 4 5
// 5 7 8 2

void main1() {
    int n, m;
    cin >> n >> m;

    int a[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    cout << tong(a, n, m);

    // for (int i = 0; i < n; i++) {
    //     for (int j = 0; j < m; j++) {
    //         cout << a[i][j] << ' ';
    //     }
    //     cout << endl;
    // }
}

// -------------------------------------------------------------------------------------
//? Tính tổng các phần tử trên từng hàng và tổng các phần tử trên từng cột
/*
3 3
1 2 3
4 5 6
7 8 9
*/

void main2() {
    int n, m;
    cin >> n >> m;

    int a[m][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    //* tổng mỗi hàng 
    for (int i = 0; i < n; i++) {
        int sum = 0; //reset sau mỗi hàng

        for (int j = 0; j < m; j++) {
            sum += a[i][j]; //(đi ngang)
        }
        cout << sum << ' ';
    }

    cout << endl;

    //* tổng các cột
    for (int i = 0; i < m; i++) {
        int sum = 0; //duyệt cột thứ i theo m

        for (int j = 0; j < n; j++) {
            sum += a[j][i]; //(đi dọc) ngược lại với cái kia
        }
        cout << sum << ' ';
    }
}

// -------------------------------------------------------------------------------------
//? in ra số bé nhất và số lớn nhất trong ma trận, cùng với các vị trí chỉ số của nó
/*
3 3
1 2 1
4 5 6
7 8 9
*/

void main3() {
    int n, m;
    cin >> n >> m;

    int a[m][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    int min_val = INT_MAX; //đặt là số siêu lớn để nó cập nhật sau lần đầu chạy
    int max_val = INT_MIN;

    //* tìm số bé nhất và lớn nhất
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            min_val = min(min_val, a[i][j]);
            max_val = max(min_val, a[i][j]);
        }
    }

    //* in ra số bé nhất và chỉ số của nó
    cout << min_val << endl;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (min_val == a[i][j]) {
                cout << i + 1 << ' ' << j + 1 << endl; // theo đề y/c chỉ số từ bắt đầu từ 1
            }
        }
    }

    //* in ra số lớn nhất và chỉ số của nó
    cout << max_val << endl;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (max_val == a[i][j]) {
                cout << i + 1 << ' ' << j + 1 << endl; // theo đề y/c chỉ số từ bắt đầu từ 1
            }
        }
    }
}


// -------------------------------------------------------------------------------------
//? đếm các số thuận nghịch thuộc tam giác dưới của ma trận vuông



// -------------------------------------------------------------------------------------
//? Nhân 2 ma trận (đk số cột ma trận A = số hàng ma trận B)
// Ma trận A có kích thước n x m
// Ma trận B có kích thước m x p
// --> Ma trận C = n x p
// Lấy hàng thứ i của A nhân với cột thứ j của B rồi cộng lại

void main4() {
    int n, m, p;
    cin >> n >> m >> p;

    int a[n][m], b[m][p];

    for (int i = 0; i < n; i++)  {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < m; i++)  {
        for (int j = 0; j < p; j++) {
            cin >> b[i][j];
        }
    }

    int c[n][p];

    //nhân ma trận
    for (int i = 0; i < n; i++) { //chọn hàng A
        for (int j = 0; j < p; j++) { //chọn cột B
            c[i][j] = 0; //reset sau mỗi vòng

            for (int k = 0; k < m; k++) {
                c[i][j] += a[i][k] * b[k][j]; // ∑A[i][k] * B[k][j]
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            cout << c[i][j] << ' ';
        }
        cout << endl;
    }
}

// -------------------------------------------------------------------------------------
//? Duyệt 4 ô kề (trên, trái, phải, dưới) của một ô trong ma trận
//           (-1,0)
//              ↑
//   (0,-1) ← (i,j) → (0,1)      (tâm 0, 0)
//              ↓
//            (1,0)
pair<int, int> move1[4] = {{-1, 0}, {0, -1}, {0, 1}, {1, 0}};

void main5() {
    int i = 3, j = 4; //vị trí hiện tại

    // duyệt các vị trí kề
    for (int k = 0; k < 4; k++) {
        int i1 = i + move1[k].first;
        int j1 = j + move1[k].second;
        cout << i1 << ' ' << j1 << endl;
    }
}

// -------------------------------------------------------------------------------------
//? Đếm số điểm cực đại trong ma trận, 
//? một ô (i, j) được gọi là đỉnh nếu giá trị của nó lớn hơn tất cả các ô kề xung quanh

// (-1,-1) (-1,0) (-1,1)
// ( 0,-1) ( i,j) ( 0,1)
// ( 1,-1) ( 1,0) ( 1,1)

/*
5 3
1 1 2
1 1 1
1 1 2
2 2 1
2 1 2
*/

int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

void main6() {
    int n, m;
    cin >> n >> m;

    int a[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    int cnt = 0;

    //xét ma trận
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            bool ok = true;
            //* xét 8 ô xung quanh
            for (int k = 0; k < 8; k++) {
                int i1 = i + dx[k]; // chỉ số hàng
                int j1 = j + dy[k]; // chỉ số cột

                if (i1 >= 0 && i1 < n && j1 >= 0 && j1 < m) { //kiểm tra chỉ số có nằm trong ma trận ko
                    if (a[i1][j1] >= a[i][j]) { //*so sánh giá trị với ô lân cận
                        // nếu có ô lân cận >= ô hiện tại, thì ô hiện tại ko phải đỉnh
                        ok = false;
                        break; //*thoát khỏi, vì có ô lân cần ko thỏa dk
                    }
                }
            }
            if(ok) ++cnt; //đếm số đỉnh
        }
    }
    cout << cnt << endl;
}

// -------------------------------------------------------------------------------------
//!1h30

//? Count Islands
//? Cho ma trận nhị phân gồm 0 và 1, hãy đếm số lượng miền các số 1 trong ma trận
//? các ô số 1 được coi là cùng miền nếu chúng có CHUNG CẠNH

/*
4 7
0 1 1 0 1 1 0
1 1 1 1 1 1 1
1 0 0 0 0 1 1
1 1 0 1 0 0 0
*/

int dx2[4] = {-1, 0, 0, 1}; //lên, trái, phải, xuống
int dy2[4] = {0, -1, 1, 0};
int a2[100][100];
int n2, m2;

void loang(int i, int j) {
    a2[i][j] = 0; //*đánh dấu đã thăm

    //duyệt các ô xung quanh chung cạnh
    for (int k = 0; k < 4; k++) {
        int i1 = i + dx2[k]; //chỉ số
        int j1 = j + dy2[k];

        //check xem ô có nằm trong ma trận ko, và check xem = 1 ko (có nghĩa là cùng miền với nhau)
        if (i1 >= 0 && i1 < n2 && j1 >= 0 && j1 < m2 && a2[i1][j1] == 1) {
            loang(i1, j1); //*đệ quy cứ xét liên tục các ô kề với nhau = 1
        }
    }
}

void main7() {
    cin >> n2 >> m2;
    for (int i = 0; i < n2; i++) {
        for (int j = 0; j < m2; j++) {
            cin >> a2[i][j];
        }
    }

    int cnt = 0;
    for (int i = 0; i < n2; i++) {
        for (int j = 0; j < m2; j++) {
            if (a2[i][j] == 1) {
                ++cnt; //đếm số miền
                loang(i, j); //từ ô hiện tại xét sang các ô chung cạnh
            }
        }
    }
    cout << cnt << endl;
}


// -------------------------------------------------------------------------------------
//? Ma trận chuyển vị là ma trận mà hàng trở thành cột, cột trở thành hàng

/*
& input: n x m
2 3

1 2 3
4 5 6

& output: m x n
1 4 
2 5 
3 6 
*/


void main8() {
    int n, m;
    cin >> n >> m;
    int a[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    //* in ma trận chuyển vị
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[j][i] << " ";
        }
        cout << endl;
    }
}


// -------------------------------------------------------------------------------------
//? Xoay ma trận 90° theo chiều kim đồng hồ
//* công thức b[j][n-1-i] = a[i][j];
/*
1 2 3
4 5 6
7 8 9
*/

/* kết quả
7 4 1
8 5 2
9 6 3
*/

int main() {
    int n, m;
    cin >> n >> m;

    int a[n][m];
    int b[m][n]; //mảng chứa ma trận mới

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];

    // thuật toán chính
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            b[j][n-1-i] = a[i][j]; //*công thức
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++)
            cout << b[i][j] << " ";
        cout << endl;
    }
}



