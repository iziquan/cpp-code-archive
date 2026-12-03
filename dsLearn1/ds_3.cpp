#include <bits/stdc++.h>
using namespace std;

//! b3 - mảng cộng dồn


/*
? Cho mảng số nguyên A[] gồm N phần tử, có Q lần truy vấn
? mỗi truy vấn là 2 số L, R bạn hãy tính tổng các số từ chỉ số L tới chỉ số R của mảng.

& Input Format:
- Dòng 1 là N và Q
- Dòng 2 là N số nguyên
- Q dòng tiếp theo mỗi dòng là 1 truy vấn tính tổng L->R...

11 3
6 5 9 7 7 6 7 7 5 9 7
1 9
1 10
0 8
*/

void main1() {
    int n, q; cin >> n >> q;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // xây dựng mảng cộng dồn từ phần tử mảng a
    long long pre[n];
    pre[0] = a[0]; //số đầu tiên vị trí 0
    for (int i = 1; i < n; i++) {
        pre[i] = a[i] + pre[i-1]; //cộng dồn
    }

    // tính tổng đoạn l->r
    while (q--) {
        int l, r; cin >> l >> r;
        if (l == 0) {
            cout << pre[r] << endl;
        } else {
            //phải -1 vì pre[r] đã cộng từ 0->r, nên pre[l-1] để loại bỏ các phần tử đứng trước l
            cout << pre[r] - pre[l-1] << endl; 
        }
    }
}

/*
* Ví dụ l = 2, r = 4:
pre[4] = a[0]+a[1]+a[2]+a[3]+a[4]; // tổng từ 0->4
pre[1] = a[0]+a[1];
Lấy pre[4] - pre[1] thì chỉ còn: a[2] + a[3] + a[4]

vì cần tính tổng từ vị trí 2->4:
- pre[4] đã cộng từ 0->4
- Trừ pre[2-1] = pre[1] để bỏ phần tổng đoạn từ 0->1
    => Còn lại đúng tổng từ 2 -> 4 (0->4 - 0->1)
*/


// ------------------------------------------------------------------------------------------
//! 12

//? mảng cộng dồn 2 chiều

/*
Input Format:
- Dòng 1 là N và M
- N dòng tiếp theo mỗi dòng M số mô tả mảnh vườn
- Dòng tiếp theo là Q : số lượng truy vấn
- Q dòng tiếp theo mỗi dòng gồm 4 số: x1, y1, x2, y2

3 4
1 2 3 4
5 6 7 8
9 10 11 12
2
1 1 2 2
2 2 3 4
*/

int a[1005][1005];
long long pre[1005][1005];

void main2() {

    // nhập ma trận
    int n, m; cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }

    //! 26
    // ma trận cộng dồn
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            pre[i][j] = pre[i-1][j] + pre[i][j-1] - pre[i-1][j-1] + a[i][j];
        }
    }

    //! 38
    int q; cin >> q;
    while (q--) {
        int x1, y1, x2, y2; cin >> x1 >> y1 >> x2 >> y2;
        cout << pre[x2][y2] - pre[x1-1][y2] - pre[x2][y1-1] + pre[x1-1][y1-1] << endl;
    }
}


// ------------------------------------------------------------------------------------------
//! 44 - mảng hiệu


//58
//? tăng giá trị các phần tử từ L->R lên K đơn vị
//? và có Q lần thao tác

/*
7 3
8 5 8 9 7 6 9
0 5 0
0 5 0
1 5 1

output: 8 6 9 10 8 7 9
*/

void main3() {
    int n, q; cin >> n >> q;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // xây dựng mảng hiệu d
    int d[n+5];
    d[0] = a[0];
    for (int i = 1; i < n; i++) {
        d[i] = a[i] - a[i-1]; // trong mảng gốc a
    }

    while(q--) {
        int l, r, k;
        cin >> l >> r >> k;
        // công thức cập nhật mảng d với truy vấn
        d[l] += k;
        d[r+1] -= k;
    }

    // xây dựng mảng cộng dồn của mảng d, thì sẽ trở về mảng gốc a
    long long f[n];
    f[0] = d[0];
    for (int i = 1; i < n; i++) {
        f[i] = d[i] + f[i-1];
    }

    // in ra
    for (int i = 0; i < n; i++) {
        cout << f[i] << " ";
    }
}


// ------------------------------------------------------------------------------------------
//! 1h10

//? tổng lớn nhất
//? Cho mảng A có N phần tử và Q truy vấn, 
//? mỗi truy vấn gồm L, R, yêu cầu tính tổng các phần tử từ vị trí L đến R

//? được phép sắp xếp lại mảng đúng 1 lần trước khi thực hiện truy vấn
//? hãy sắp xếp sao cho tổng kết quả của tất cả Q truy vấn là lớn nhất

/*
6 2
5 2 5 3 5 1
2 5
2 4

output: 33
*/

void main4() {
    int n, q; cin >> n >> q;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    int d[n+5] = {0}; // dùng để đếm số lần mỗi vị trí được truy vấn
    while(q--) {
        int l, r; 
        cin >> l >> r;
        --l; --r; //set chỉ số bắt đầu từ 0

        // đánh dấu mỗi lần truy vấn thì các số trong [l, r] tăng số lần sử dụng lên +1
        d[l] += 1;
        d[r+1] -= 1;
    }

    // cộng dồn để biết mỗi vị trí được dùng bao nhiêu lần
    int f[n];
    f[0] = d[0];
    for (int i = 1; i < n; i++) {
        f[i] = d[i] + f[i-1];
    }

    // để sort theo kiểu giá trị lớn đặt ở vị trí được truy vấn nhiều lần
    sort(f, f+n, greater<int>()); //sort giảm dần theo số lần dùng
    sort(a, a+n, greater<int>()); //sort giá trị

    long long res = 0;
    for (int i = 0; i < n; i++) {
        //a là giá trị ban đầu, f là số lần đc dùng
        res += 1ll * a[i] * f[i]; //ghép cặp để số lớn * số lần dùng
    }

    cout << res << endl;
}


// ------------------------------------------------------------------------------------------
//? sort toàn bộ ma trận tăng dần


void main5() {
    int n = 3, m = 3;

    int a[3][3] = {
        {9, 2, 5},
        {6, 1, 8},
        {7, 3, 4}
    };

    int b[n * m];
    int k = 0; //dùng để xác định vị trí phần tử lưu vào mảng b

    // bước 1: Đưa ma trận vào mảng 1 chiều
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            b[k] = a[i][j];
            k++;
        }
    }

    // bước 2: Sắp xếp tăng dần
    sort(b, b + n * m);

    // bước 3: Đưa trở lại ma trận
    k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            a[i][j] = b[k];
            k++;
        }
    }

    // in ra
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

