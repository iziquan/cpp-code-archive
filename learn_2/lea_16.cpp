#include <bits/stdc++.h>
using namespace std;

//! b20 - con trỏ


void tangSo(int *n) {
    (*n)++;
}

void main1() {
    int a = 100;
    cout << &a << endl; //in ra địa chỉ

    int *ptr = &a; //tạo con trỏ có giá trị là địa chỉ của biến a
    cout << ptr << endl; //in ra địa chỉ
    cout << *ptr << endl; //giải tham chiếu


    int n = 100;
    tangSo(&n); //khi hàm có tham số là con trỏ thì phải truyền vào là địa chỉ &...
}



void main2() {
    int a[] = {1,2,3,4,5};

    for (int i = 0; i < 5; i++) {
        cout << *(a+i) << endl; //in theo kiểu con trỏ, vì a là con trỏ vị trí con trỏ đầu mảng a = &a[0]
    }

    int *b = new int[10000000]; //cấp phát động trong bộ nhớ heap, thay vì stack cấp phát ở mảng thông thường
    delete []b; //giải phóng vùng nhớ đã cấp phát
}


// ----------------------------------------------------------------------------------------------
//! 50

/*
? &  → AND  → cả hai phải 1
? |  → OR   → ít nhất một là 1
? ^  → XOR  → khác nhau là 1
? ~  → NOT  → đảo bit
*/

void main3() {
    unsigned int a = 23; //10111
    unsigned int b = 9; //1001

    //* phép AND trên từng bit
    unsigned int c = a & b; 
    /*
        1 0 1 1 1
        0 1 0 0 1 AND
        ---------
        0 0 0 0 1
    */
    cout << c << endl; // in ra 1(dec)


    //* phép OR
    unsigned int d = a | b; 
    /*
        1 0 1 1 1
        0 1 0 0 1 OR
        ---------
        1 1 1 1 1
    */
    cout << d << endl; // in ra 31(dec)


    //* phép XOR
    unsigned int f = a ^ b; 
    /*
        1 0 1 1 1
        0 1 0 0 1 OR
        ---------
        1 1 1 1 0
    */
    cout << f << endl; // in ra 30(dec)


    //* toán tử NOT - đảo bit
    //& đảo tất cả 32 bit của unsigned int
    unsigned int g = ~a; 
    /*
        1 0 1 1 1 ~
        ---------
        0 1 0 0 0 

        23  = 00000000 00000000 00000000 00010111
        ~23 = 11111111 11111111 11111111 11101000
    */
    cout << g << endl; // in ra 4294967272(dec)
}


//? dịch bit
void main4() {
    unsigned int a = 23; //10111

    //* dịch bit - left shift
    unsigned int c = a << 1; //dịch a sang trái 1 bit
    /*
        10111
    ?        ↓
        101110 (dịch trái 1 bit) -> kiểu 23 * 2 = 46
    */
    cout << c << endl; //46(dec)
}


// ----------------------------------------------------------------------------------------------
//? Cho 1 mảng chỉ có duy nhất 1 phần tử có "số lần xuất hiện" là lẻ
//? tìm số đó

/*
& Input:
7 
1 1 2 2 2 2 5

& Output:
(1 ^ 1) ^ (2 ^ 2 ^ 2 ^ 2) ^ 5
0 ^ 0 ^ 5
= 5
*/

/* dựa trên các tính chất:
*   x ^ x = 0 -> 5 ^ 5 = 0
*   x ^ 0 = x -> 5 ^ 0 = 5

*   1 ^ 2 ^ 1 (XOR có tính giao hoán)
    (1 ^ 1) ^ 2
    = 0 ^ 2
    = 2
*/

int main() {
    int n; cin >> n;
    int a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        ans ^= a[i]; //dùng XOR để tìm phần tử xuất hiện số lần lẻ
    }
    cout << ans << endl;
}


//? b & 1 giống b % 2 == 1
//? vì số lẻ luôn có bit cuối là 1, còn số chẵn là 0
/* vd kiểm tra số 6 có phải chẵn ko?
    110     -> số 6
    001 AND -> số 1
    ---
    000
*/


// ----------------------------------------------------------------------------------------------
//! 1h23

//? in ra tất cả các tập con của tập hợp bằng bitmask

/*
& input:
3
7 8 9

& output:
2^n = 8 tập con

000 → không lấy gì (if false)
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

    for (int i = 0; i < pow(2, n); i++) { //* duyệt 0 -> 2^n - 1 (số tập con)
        for (int j = 0; j < n; j++) { //* 0 -> n-1 (số phần tử)
            //& check bit thứ j của i == 1 hay ko
            //& tập con thứ i có những phần tử thứ j nào đc bật
            if (i & (1 << j)) { // 1 << n = 2^n (dịch n bit)
                cout << a[j] << ' ';
            }
        }
        cout << endl; //kết thúc 1 tập
    }
}

/*
vd: i = 5(dec) = 101(bin) 
là tập thứ 5 trong 8 tập của n = 3

Kiểm tra từng j:
j = 0:
    101
    001
    ---
    001 → khác 0 → TRUE

j = 1:
    101
    010
    ---
    000 → bằng 0 → FALSE  

j = 2:
    101
    100
    ---
    100 → khác 0 → TRUE

Nếu mảng là: 7 8 9
thì i = 5 sẽ chọn: 7 9
*/

/*
* trong bài đó phải dùng i bắt đầu từ 0 vì để biểu diễn đúng số tập con
vd n = 3

i (thập phân)    Dạng nhị phân 3 bit
------------------------------------
0                000
1                001
2                010
3                011
4                100
5                101
6                110
7                111   ← toàn bit 1 (2^n - 1)
*/