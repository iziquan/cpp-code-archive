#include <bits/stdc++.h>
using namespace std;

//! b10 - phương pháp sinh


//? liệt kê nhị phân có độ dài n
// giống bài lea_17

int n1, a1[100], final1 = 0;

// xây dựng cấu hình đầu tiên
void ktao1() {
    for (int i = 1; i <= n1; i++) {
        a1[i] = 0; //cấu hình đầu luôn toàn bit 0
    }
}

void sinh1() {
    int i = n1; //bắt đầu từ bit cuối

    // thao tác +1 nhị phân
    while (i >= 1 && a1[i] == 1) {
        a1[i] = 0;
        --i; //i dừng tại chỗ bit 0
    }

    if (i == 0) {
        final1 = 1; //đánh dấu cấu hình cuối cùng
    } else {
        a1[i] = 1; //trả 1
    }
}

void main1() {
    cin >> n1;
    ktao1();

    while (final1 == 0) {
        for (int i = 1; i <= n1; i++) {
            cout << a1[i];
        }
        cout << endl;
        sinh1(); //tạo ra cấu hình kế tiếp
    }
}


// ------------------------------------------------------------------------------------
//! 41
// lea_17 - 48

//? sinh tổ hợp chập K của N, trong khoảng từ 1->n

int n2, k2, a2[100], final2 = 0;

void ktao2() {
    // vd k=3 cấu hình đầu tiên là 123
    for (int i = 1; i <= k2; i++) {
        a2[i] = i;
    }
}

void sinh2() {
    int i = k2;

    // tìm vị trí i chưa đạt max
    while (i >= 1 && a2[i] == n2 - k2 + i) {
        --i;
    }

    if (i == 0) {
        final2 = 1; //cấu hình cuối cùng, các số đã đạt lớn nhất tại vị trí của nó
    } else {
        a2[i]++;

        //tăng các số sau i lên +1 đơn vị, để ra đc cấu hình nhỏ nhất mà lớn hơn cấu hình trước
        for (int j = i + 1; j <= k2; j++) {
            a2[j] = a2[j-1] + 1;
        }
    }
}

// void main2() {
//     cin >> n2 >> k2;
//     ktao2();

//     while (final2 == 0) {
//         for (int i = 1; i <= k2; i++) {
//             cout << a2[i] << ' ';
//         }
//         cout << endl;
//         sinh2(); //tạo ra cấu hình kế tiếp
//     }
// }

//* nếu muốn in thứ tự ngược lại, từ cấu hình lớn tới bé
void main2_1() {
    vector<string> res;
    string tmp = "";

    cin >> n2 >> k2;
    ktao2();

    while (final2 == 0) {
        for (int i = 1; i <= k2; i++) {
            tmp += to_string(a2[i]) + " ";
        }
        res.push_back(tmp);
        tmp = "";
        sinh2(); //tạo ra cấu hình kế tiếp
    }

    for (int i = res.size() - 1; i >= 0; i--) {
        cout << res[i] << endl;
    }
}


// ------------------------------------------------------------------------------------
//! 1h8


//? sinh ra hoán vị các số từ 1->n
// giống bài lea_17

int n3, a3[100], final3 = 0;

void ktao3() {
    for (int i = 1; i <= n3; i++) {
        a3[i] = i;
    }
}

void sinh3() {
    int i = n3-1; //bắt đầu tại vị trí kế cuối

    // tìm vị trí i : a[i] < a[i+1] (vị trí cần swap)
    while (i >= 1 && a3[i] > a3[i+1]) {
        --i;
    }

    if (i == 0) {
        final3 = 1;
    } else {
        // tìm a[j] (đoạn từ i+1->n): số > a[i] và nhỏ nhất có thể (số để swap với a[i])
        int j = n3;
        while (a3[i] > a3[j]) --j; //tìm từ phải qua, vì đoạn sau i có tự giảm dần
        swap(a3[i], a3[j]);
        reverse(a3+i+1, a3+n3+1); //vì [begin, end) nên +1 ở cuối, và i bé nhất là 1
    }
}

void main3() {
    cin >> n3;
    ktao3();

    while (final3 == 0) {
        for (int i = 1; i <= n3; i++) {
            cout << a3[i];
        }
        cout << endl;
        sinh3(); //tạo ra cấu hình kế tiếp
    }
}


//* ngoài ra có thể dùng hàm có sẵn là next_permutation()
void main3_1() {
    cin >> n3;
    ktao3();
    do {
        for (int i = 1; i <= n3; i++) {
            cout << a3[i] << ' ';
        }
        cout << endl;
    } while (next_permutation(a3+1, a3+n3+1)); //do bắt đầu từ 1->n nên phải +1
}


//* in ngược về, từ hoán vị lớn nhất đến nhỏ nhất
void main3_2() {
    cin >> n3;

    //khởi tạo
    for (int i = 1; i <= n3; i++) {
        a3[i] = n3 - i + 1;
    }

    do {
        for (int i = 1; i <= n3; i++) {
            cout << a3[i] << ' ';
        }
        cout << endl;
    } while (prev_permutation(a3+1,a3+n3+1));
}


// ------------------------------------------------------------------------------------
//! 1h33

/*
? sinh phân hoạch
? in ra các cách phân tính N dưới dạng tổng 
? các số tự nhiên nhỏ hơn hoặc bằng N ko xét đến thứ tự

& vd với n = 4:
4
3 + 1
2 + 2
2 + 1 + 1
1 + 1 + 1 + 1
*/

int n4, k4, a4[100], final4 = 0, cnt4;

void ktao4() {
    cnt4 = 1; //lưu số lượng số
    a4[1] = n4; //cấu hình đầu tiên là n
}

void sinh4() {
    int i = cnt4;

    // tìm số khác 1 và giảm 1 đơn vị đi
    while (i >= 1 && a4[i] == 1) {
        --i;
    }

    if (i == 0) {
        final4 = 1; //cấu hình cuối cùng, các số đều là 1
    } else {
        a4[i]--;

        int d = cnt4 - i + 1; //số lượng số 1 cần bù vào sau i, và +1 đơn vị để cân bằng a[i]--
        cnt4 = i; //reset đếm (đếm các số từ trái sang đến i)

        int q = d / a4[i]; //tính d gấp mấy lần a[i]
        int r = d % a4[i]; //số dư, số còn lại sau khi chia cái trên

        for (int j = 1; j <= q; j++) {
            a4[i + j] = a4[i];
            ++cnt4;
        }

        if (r != 0) {
            ++cnt4;
            a4[cnt4] = r;
        }
    }
}

void main4() {
    cin >> n4;
    ktao4();
    while (!final4) {
        for (int i = 1; i <= cnt4; i++) {
            cout << a4[i] << ' ';
        }
        cout << endl;
        sinh4();
    }
}


// ------------------------------------------------------------------------------------
//! 1h44

//? sinh tập con bằng toán tử bit và dùng bitmask

/*
& input:
3
7 8 9

& output:
2^n = 8 tập con

000 → ko lấy gì (if false)
001 → lấy 7
010 → lấy 8
011 → lấy 7,8
100 → lấy 9
101 → lấy 7,9
110 → lấy 8,9
111 → lấy 7,8,9
*/

int main() {
    int n; cin >> n;
    int a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < pow(2, n); i++) { // duyệt 0 -> 2^n - 1 (số tập con)
        for (int j = 0; j < n; j++) { // 0 -> n-1 (số phần tử)

            // check bit thứ j của i == 1 hay ko
            // tập con thứ i có những phần tử thứ j nào đc bật
            if (i & (1 << j)) { // 1 << n = 2^n (dịch n bit)
                cout << a[j] << ' ';
            }
        }
        cout << endl; //kết thúc 1 tập
    }
}


