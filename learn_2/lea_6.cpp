#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void note1() {
    //& dùng pair thay cho việc int a, b;
    pair<int, int> a;

    // cin >> a.first;
    // cin >> a.second;

    // cout << a.first << " " << a.second << endl;


    //* cách gán khác
    pair<int, int> b = {36, 67};

    pair<int, int> c = b;


    //& vector
    vector<int> aa;
    aa = {1,2,3,4};

    aa.push_back(36); // thêm phân tử vào cuối
    aa.push_back(67);

    cout << aa[0] << endl;

    cout << aa.size() << endl; //đếm phần tử

    for (int i = 0; i < aa.size(); i++) {
        cout << aa[i] << " ";
    }


    cout << endl;

    
    //* duyệt vector bằng Range-based for
    for (int x : aa) {
    cout << x << " ";
    }
    
    //* duyệt vector bằng iterator
    // gầm giống con trỏ
    for (vector<int>::iterator it = aa.begin(); it != aa.end(); ++it) {
        cout << *it << " "; //*it giải tham chiếu
    }

    //* dùng auto thay cho cụm vector<...>::..
    for (auto it = aa.begin(); it != aa.end(); ++it) {
        cout << *it << " "; //*it giải tham chiếu
    }


    //in ra phần tử thứ 3 trong vector
    cout << *(aa.begin() + 2);

}


void note2() {
    //* cách 1
    int n; cin >> n;
    vector<int> a;

    //nhập phần tử
    for (int i = 0; i < n; i++) {
        int tmp; cin >> tmp;
        a.push_back(tmp);
    }

    for (int x : a) {
        cout << x << " ";
    }


    //* cách 2
    int n; cin >> n;
    vector<int> a(n);//khai báo sẵn n
    //tip: a(n, 100) sẽ khai báo n phần từ có value là 100

    //nhập phần tử
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int x : a) {
        cout << x << " ";
    }
}


void note3() {
    vector c = {1,2,3,4,5,6,7,8,9};

    c.pop_back(); //*xoa phan tu cuoi

    for (int x : c) {
        cout << x << " ";
    } cout << endl;

    //*xóa theo vị trị trí
    // c.erase(c.begin() + 2)// xóa đúng 1 pt 
    c.erase(c.begin() + 2, c.begin() + 5); //xóa trong khoảng [x, y)

    for (int x : c) {
        cout << x << " ";
    } cout << endl;

    //* chèn phần tử
    c.insert(c.begin() + 2, 3636);

    for (int x : c) {
        cout << x << " ";
    } cout << endl;
}


//? loại bỏ trùng trong mảng

int mark[1000001];

void note4() {
    // int n; cin >> n;
    // int a[n];

    // for (int i = 0; i < n; i++) {
    //     cin >> a[i];
    // }

    int n = 6;
    int a[n] = {5,1,2,3,2,3};

    //* cách 1
    for (int i = 0; i < n; i++) {
        bool check = true;
        //kiểm a[i] đã in ra trước đó chưa
        for (int j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                check = false; break;
            }
        }
        if (check == true) cout << a[i] << " ";
    }

    cout << endl;

    //* cách 2
    int b[n] = {0};

    for (int i = 0; i < n; i++) {
        if (b[i] == 0) {
            cout << a[i] << " ";
            //duyệt các pt sau i, xem có value giống ko, đánh dấu để ko in nx
            for (int j = i + 1; j < n; j++) {
                if (a[i] == a[j]) {
                    b[j] = 1;
                }
            }
        }
    }

    cout << endl;

    //* cách 3 (gần giống kiểu mảng đếm)
    for (int i = 0; i < n; i++) { 
        if (mark[a[i]] == 0) {
            cout << a[i] << " ";
            mark[a[i]] = 1;
        }
    }
}


//? trộn 2 mảng tăng dần thành 1 mảng tăng dần
void note5() {
    // int n, m; cin >> n >> m;
    // int a[n], b[m];

    // //nhap mang
    // for (int i = 0; i < n; i++) {
    //     cin >> a[i];
    // }
    // for (int i = 0; i < m; i++) {
    //     cin >> b[i];
    // }

    int n = 4, m = 4;
    int a[n] = {1,1,2,5}, b[m] = {2,3,4,7};


    int i = 0, j = 0;

    //trộn mảng (in ra cái giá trị nhỏ hơn)
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            cout << a[i] << " ";
            ++i;
        } else {
            cout << b[j] << " ";
            ++j;
        }
    }

    // các phần tử còn sót lại
    while (i < n) {
        cout << a[i] << " ";
        ++i;
    }
    while (j < m) {
        cout << b[j] << " ";
        ++j;
    }
}


//? Hợp và giao giữa 2 mảng (các phần tử khác nhau)
void note6() {
    int n = 4, m = 4;
    int a[n] = {1,2,4,5}, b[m] = {2,3,5,7};

    int i = 0, j = 0;

    vector<int> hop, giao;
    //* hợp lấy tất cả pt của 2 tập, không lặp lại.
    //* giao là phần chung

    while (i < n && j < m) {
        if (a[i] == b[j]) {
            giao.push_back(a[i]);
            hop.push_back(a[i]);//pt giao → chắc chắn nằm trong hợp, vd 2 nằm a và b thì lấy 1 cái
            ++i;
            ++j;
        } else if (a[i] < b[j]) {
            hop.push_back(a[i]);
            ++i;
        } else {
            hop.push_back(b[j]);
            ++j;
        }
    }

    // các phần tử còn sót lại
    while (i < n) {
        hop.push_back(a[i]);
        ++i;
    }
    while (j < m) {
        hop.push_back(b[j]);
        ++j;
    }

    for(int x : giao) cout << x << " ";
    cout << endl;
    for (int x: hop) cout << x << " ";

}

//? Đếm tần suất xuất hiện
int cnt1[1001];

// 8
// 2 1 2 3 4 8 2 3

void note7() {
    // int n; cin >> n;
    // int a[n];

    int n = 8;
    int a[n] = {2,1,2,3,4,8,2,3};

    //Khởi tạo giá trị cực lớn/cực nhỏ để tìm min/max khi duyệt mảng
    int minVal = 1e9, maxVal = -1e9;

    //*Vừa nhập vừa đếm
    for (int i = 0; i < n; i++) {
        // cin >> a[i];
        cnt1[a[i]]++;

        minVal = min(minVal, a[i]);
        maxVal = max(maxVal, a[i]);
    }

    //*In theo thứ tự tăng dần
    for (int i = minVal; i <= maxVal; i++) {
        if(cnt1[i] != 0) {
            cout << i << ' ' << cnt1[i] << endl;
        }
    }

    cout << endl;

    //*In theo thứ tự xuất hiện ban đầu
    for (int i = 0; i < n; i++) {
        if (cnt1[a[i]] != 0) {
            cout << a[i] << ' ' << cnt1[a[i]] << endl;
            cnt1[a[i]] = 0; //để lần sau gặp lại số thì ko in nx
        }
    }
}



//? mảng đếm đơn giản
void note8() {
    int cnt2[1001] = {0};

    int a1[] = {2,3,5,3,2,5,1};
    int n1 = 7;

    for (int i = 0; i < n1; i++) {
        cnt2[a1[i]]++;
    }

    for (int i = 0; i < n1; i++) {
        if (cnt2[a1[i]] != 0) {
            cout << a1[i] << ' ' << cnt2[a1[i]] << endl;
            cnt2[a1[i]] = 0;
        }
    }
}


int main() {
    note8();
}