#include <bits/stdc++.h>
using namespace std;

//! b2 - set


void main1() {
    // int n; cin >> n;
    // int a[n];

    // for (int i = 0; i < n; i++) {
    //     cin >> a[i];
    // }

    int a[] = {6,2,1,7,5,1,3,7};

    //* khai báo set với các phần tử của mảng a
    set<int> se(a, a+8); //cách nhanh 

    // for (int x : a) { //* cách thủ công 
    //     se.insert(x);
    // }

    
    //* cách duyệt từ cuối về
    //* rbegin() là trỏ ngược, đc trỏ vào vị trí cuối mảng
    for (auto it = se.rbegin(); it != se.rend(); ++it) {
        cout << *it << ' ';
    }

    cout << endl;

    //? mẹo với set
    cout << se.size() << endl; // số lượng phần tử khác nhau
    cout << *se.begin() << endl; // phần tử nhỏ nhất
    cout << *se.rbegin() << endl; // phần tử lớn nhất


    //& lưu ý iterator
    auto it = se.find(5); //trỏ đến vị trí 5
    cout << *it << endl;

    //* kiểu set - chỉ có thể dùng --it hoặc ++it
    //* chứ ko thể it+3, it-2, ... như iterator của vector
    --it; //lùi vị trí con trỏ
    cout << *it << endl;
}


// ---------------------------------------------------------------------------------------
//! 32

//? tìm giá trị x có trong mảng hay ko với nhiều lần truy vấn
/*
5
1 2 1 3 4
2
1 
6
*/

void main2() {
    int n; cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i] ;
    }

    set<int> s;
    for (int x : a) {
        s.insert(x); //đưa các giá trị từ mảng vào set
    }

    int q; cin >> q;
    while(q--) {
        int x; cin >> x;
        if (s.find(x) != s.end()) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }
} 


// ---------------------------------------------------------------------------------------
//? liệt kê các giá trị khác nhau, theo thứ tự xuất hiện, mỗi giá trị liệt kê 1 lần

/*
8
1 2 3 2 1 3 4 8
*/

void main3() {
    int n; cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i] ;
    }   
    
    set<int> s;
    for (int i = 0; i < n; i++) {
        if (s.find(a[i]) == s.end()) { //nếu chưa có thì in ra (ko tìm thấy)
            cout << a[i] << ' ';
        }
        s.insert(a[i]);
    }
}


// ---------------------------------------------------------------------------------------
//! 1h - Multiset
//* có thể lưu các phần tử trùng nhau, và vẫn có thứ tự

/*
Cho mảng A[] gồm n phần tử, có 4 loại thao tác:
    - Thao tác 1: Thêm phần tử X vào mảng
    ?- Thao tác 2: Xóa mọi giá trị x khỏi mảng nếu X tồn tại trong mảng
    - Thao tác 3: Tìm phần tử nhỏ nhất trong mảng
    - Thao tác 4: Tìm phần tử lớn nhất trong mảng
    Đối với thao tác 3 và 4 hãy in ra phần tử lớn nhất, nhỏ nhất trong mảng A[]

Input Format:
    - Dòng 1 gồm N: Số lượng phần tử ban đầu trong mảng A[]
    - Dòng thứ 2 gồm N phần tử ban đầu của mảng A[]
    - Dòng 3 gồm số lượng thao tác Q
    - Q dòng tiếp theo mỗi dòng mô tả 1 thao tác, 
        trong đó nếu là thao tác 1 và 2 thì có thêm phần tử x.
*/


void main4() {
    set<int> se;
    int n; cin >> n;

    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        se.insert(x);
    }

    int q; cin >> q;
    while (q--) {
        int thaoTac; cin >> thaoTac;
        if (thaoTac == 1) {
            int x; cin >> x;
            se.insert(x);
        }
        else if (thaoTac == 2) {
            int x; cin >> x;
            if (se.find(x) != se.end()) {
                se.erase(x);
            }
        }
        else if (thaoTac == 3) {
            cout << *se.begin() << endl;
        }
        else if (thaoTac == 4) {
            cout << *se.rbegin() << endl;
        }
        else {
            cout << "VALUE KO HỢP LỆ!" << endl;
        }
    }
}



/*
& input:
10
24 31 49 65 67 77 7 81 77 79
10
2 60
2 7
3 
3
2 45
1 16
4 
3
1 6
1 8

& output:
24
24
81 
16
*/

// ---------------------------------------------------------------------------------------
//! 1h8 map

//? đếm số giá trị khác nhau

void main5() {
    map<int,int> mp;

    int n; cin >> n;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        mp[x] = 1;
    }
    cout << mp.size() << endl;
}


// ---------------------------------------------------------------------------------------
//? đếm tần suất xuất hiện

/*
6
4 3 1 2 2 4
*/

void main6() {
    map<int, int> mp;
    int n; cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        mp[a[i]]++;
    }

    //* in ra kiểu tăng dần
    for (auto it : mp) {
        cout << it.first << ' ' << it.second << endl;
    }

    cout << endl;

    //* in ra theo kiểu thứ tự ban đầu
    for (int i = 0; i < n; i++) {
        if (mp[a[i]] != 0) {
            cout << a[i] << ' ' << mp[a[i]] << endl;
            mp[a[i]] = 0; //đã in thì set về 0
        }
    }
}


// ---------------------------------------------------------------------------------------
//? cho một chuỗi S chỉ gồm các kí tự chữ và dấu cách
//? hãy đếm số lượng từ khác nhau trong chuỗi S
//? và in ra từ có thứ tự từ điển nhỏ nhất, lớn nhất trong chuỗi S

/*
ngo ngoc an nguyen an ngoc ngoc
*/

void main7() {
    set<string> se;
    string s;
    while (cin >> s) {//nhập mỗi từ vào (gần giống stringstream)
        se.insert(s);
    }
    cout << se.size() << endl; //số từ khác nhau
    cout << *se.begin() << endl; //từ nhỏ nhất
    cout << *se.rbegin() << endl; //từ lớn nhất
}


//* tách bằng stringstream
int main() {
    set<string> se;
    string line, s;
    getline(cin, line);

    stringstream ss(line);

    while (ss >> s) {
        se.insert(s);
    }

    cout << se.size() << endl;
    cout << *se.begin() << endl;
    cout << *se.rbegin() << endl;
}