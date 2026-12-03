#include <bits/stdc++.h>
using namespace std;

//! b1 - 32


//? liệt kê các giá trị khác nhau, ko trùng
void main1() {
    int a[] = {5, 1, 2, 3, 2, 5, 1};
    int n = 7;

    for (int i = 0; i < n; i++) {
        bool check = false;
        for (int j = 0; j < i; j++) { //duyệt phân từ trước i
            if (a[i] == a[j]) {
                check = true;
                break;
            }
        }
        if (!check) cout << a[i] << " ";
    }
}


//* cách 2 dùng mảng đánh dấu
void main2() {
    int mark[1001] = {0}; //mảng đánh dấu

    int a[] = {5, 1, 2, 3, 2, 5, 1};
    int n = 7;

    for (int i = 0; i < n; i++) {
        if (mark[a[i]] == 0) { //&in theo thứ tự xuất hiện
            cout << a[i] << " ";
            mark[a[i]] = 1;
        }
    }

    cout << endl; 

    // for (int i = 0; i < n; i++) {
    //     mark[a[i]] = 1;
    // }

    // for (int i = 0; i <= 1000; i++) {
    //     if (mark[i] == 1) { //&in theo kiểu từ bé đến lớn
    //         cout << i << " ";
    //     }
    // }
}


// -------------------------------------------------------------------------------------
//? đếm số phần tử khác nhau 
void main3() {
    int cnt[1001] = {0}; //mảng đánh dấu

    // int n; cin >> n;
    // int a[n];
    // for (int i = 0; i < n; i++) {
    //     cin >> a[i];
    // }

    int a[] = {5, 1, 2, 3, 2, 5, 1};
    int n = 7;
    int maxVal = INT_MIN;

    for (int i = 0; i < n; i++) {
        cnt[a[i]] = 1;
        maxVal = max(maxVal, a[i]); //tìm số lớn nhất trong mảng
    }

    int dem = 0;
    for (int i = 0; i <= maxVal; i++) { //duyệt từ 0->maxVal để tối ưu, thay vì chạy đến 1000
        if(cnt[i] == 1) {
            ++dem;
        }
    }
    cout << dem << endl;
}


//* cách dùng với map, và có thể với số âm
void main4() {
    int a[] = {-5, 2, -5, -10, 2, 3};
    int n = 7;

    map<int, int> cnt;

    for (int i = 0; i < n; i++) {
        cnt[a[i]]++;
    }

    //* in ra số phần tử khác nhau
    cout << cnt.size() << endl; 

    //* in ra các phần tử khác nhau
    for (auto x : cnt) {
        cout << x.first << " ";
    }
}


// -------------------------------------------------------------------------------------
//? liệt kê các giá trị xuất hiện trong mảng theo thứ tự nhỏ đến lớn
//? kèm theo tần suất của nó

void main5() {
    int cnt[1001] = {0}; //mảng đánh dấu

    int a[] = {1, 4, 1, 2, 4, 5};
    int n = 6;
    
    for (int i = 0; i < n; i++) {
        cnt[a[i]]++;
    }

    for (int i = 0; i <= 1000; i++) {
        if (cnt[i] != 0) {
            cout << i << ' ' << cnt[i] << endl;
        }
    }
}


// -------------------------------------------------------------------------------------
//! 1h15

//? xoay trái
//? dịch các phần tử trong mảng sang trái K vị trí, khi dịch trái thì phần tử đầu tiên
//? của dãy sẽ quay vòng lại trở thành phần tử cuối cùng

/*
& input:
8 6
16 66 96 73 11 13 99 82

& output:
99 82 | 16 66 96 73 11 13

nghĩa là chạy K lần, mỗi lần 1 phần tử đem nó từ đầu mảng sang cuối
kết quả có K phần tử về cuối mảng
*/


void main6() {
    int n, k; cin >> n, k;
    int a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    k %= n; // neu k >= n thi lay phan du

    while(k--) {
        int tmp = a[0]; //lưu phần tử ở đầu

        for (int i = 0; i < n - 1; i++) {
            a[i] = a[i + 1]; // dich cac phan tu sang trai  
        }

        a[n-1] = tmp; // đưa phần tử đàu tiên về cuối
    }

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}


// -------------------------------------------------------------------------------------
//! 1h18 

void main7() {
    int n; cin >> n;
    vector<int> v(n); //vector phải khai báo trước n phần tử, thì mới nhập đc kiểu cin >> v[i]

    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    for (int i = 0; i < n; i++) {
        cout << v[i];
    }
}


int main() {
    vector<int> a = {10, 20, 30};

    //* khai báo iterator, gần giống con trỏ
    vector<int>::iterator it;

    it = a.begin();
    cout << *it << endl;


    //* duyệt vector
    for (vector<int>::iterator it = a.begin(); it != a.end(); it++) {
        cout << *it << " ";
    }

    //* hàm resize
    vector<int> b = {10, 20, 30};
    b.resize(5); //10 20 30 0 0
}



