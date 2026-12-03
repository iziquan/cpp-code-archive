#include <bits/stdc++.h>
using namespace std;


//!b12 - 42

//* map - ko trùng key, nếu trùng chỉ lấy 1 cái đầu ra
void main1() {
    //*khai báo map
    map<int, int> mp; //key - value (ko đc trùng key)

    mp.insert({1, 2});
    mp.insert({3, 6});
    mp.insert({6, 7});
    mp[4] = 5; //cách insert khác [key] = value

    cout << mp.size() << endl; //in ra số cặp

    //* duyệt map bằng for each
    // có thể thay thành auto..
    for (pair<int, int> x : mp) {
        //vì map lưu mỗi phần tử theo kiểu pair
        cout << x.first << ' ' << x.second << endl;
    }

    //* duyệt map bằng iterator
    for (map<int, int>::iterator it = mp.begin(); it != mp.end(); ++it) {
        cout << (*it).first << ' ' << it -> second << endl;
    }


    //* tìm key có trong map ko
    if(mp.find(3) != mp.end()) {
        cout << "Found";
    } else {
        cout << "Not Found";
    }


    //* đếm key xuất hiện bao nhiêu lần
    cout << mp.count(2) << endl;


    //* xóa cặp key value
    // mp.erase(1);


}


void main2() {
    //? đếm tần suất - giống mảng đếm nhưng bằng map
    map<long long, int> mp;

    int n; cin >> n; // số lượng phần tử
    long long a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i]]++;
    }

    for (auto it: mp) {
        // in ra từ bé đến lớn, do map tự sort key
        cout << it.first << ' ' << it.second << endl;
    }

    //cách in ra theo thứ tự nhập vào
    for (int i = 0; i < n; i++) {
        if (mp[a[i]] != 0) { 
            cout << a[i] << ' ' << mp[a[i]] << endl;
            mp[a[i]] = 0; // đặt = 0 để tránh in trùng lần sau
        }
    }
}



//* multimap - các key có thể trùng nhau, và có thứ tự
void main3() {
    multimap<int, int> mp;

    mp.insert({1, 2});
    mp.insert({1, 3});
    mp.insert({1, 3});
    
    for (auto it : mp) cout << it.first << ' ' << it.second << endl;

    //& ko thể dùng kiểu mp[1] vì multiMap có key trùng
}


//*unordered_map - ko có thứ tự, bỏ trùng
void main4() {
    unordered_map<int, int> mp;

    mp.insert({1, 2});
    mp.insert({1, 3});
    mp.insert({1, 3});
    mp.insert({2, 3});

    for (auto it : mp) cout << it.first << ' ' << it.second << endl;

}


// --------------------------------------------------------------------------------------------
//! b12 - 1h6p

bool cmp (int a, int b) {
    //sort theo abs và tăng dần
    return abs(a) < abs(b);
}

int tongcs(int n) {
    int res = 0;
    while (n) {
        res += n % 10;
        n /= 10;
    }
    return res;
}

bool cmp2 (int a, int b) {
    // sort theo tổng số của 1 số và tăng dần
    // nếu 2 số có cùng tổng chữ số thì số nào lớn hơn sẽ đứng trước
    if (tongcs(a) != tongcs(b)) {
        return tongcs(a) < tongcs(b);
    } else {
        return a > b;
    }
}

bool cmp3(int a, int b) {
    return tongcs(a) < tongcs(b);
}

void main5() {
    // int n; cin >> n;
    // int a[n];
    // for (int i = 0; i < n; i++) {
    //     cin >> a[i];
    // }

    int n = 6;
    int a[n] = {111, 9, 23, 1, 5, 10000000};

    // sort(a, a+n, cmp2);
    stable_sort(a, a+n, cmp2);

    for (int x : a) {
        cout << x << " ";
    }

}


// b12 - 1h28p


// ------------------------------------------------------------------------
//? Cho 1 mảng số nguyên, in ra các phần tử trong mảng theo thứ tự 
//? tần suất xuất hiện GIẢM DẦN, nếu có nhiều số có cùng số lần xuất hiện
//? thì số nào nhỏ hơn sẽ được in ra trước 

/*
& input:
8
2 3 2 1 3 3 1 2

1 → 2 lần
2 → 3 lần
3 → 3 lần
Vì 2 và 3 cùng xuất hiện 3 lần, 
số nhỏ hơn 2 đứng trước

& output: 
2 2 2 3 3 3 1 1
*/

bool cmp6(pair<int, int> a, pair<int, int> b) {
    if (a.second != b.second) {
        // tần suất giảm dần
        return a.second > b.second;
    } else {
        // nếu 2 số cùng tần suất, so sánh theo giá trị(số) tăng tăng dần
        return a.first < b.first;
    }
}

void main6() {
    int n; cin >> n;
    int a[n];

    map<int, int> mp; //mảng đếm (số-tần suất)

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mp[a[i]]++;
    }

    //* cho vào vector để sort, vì map luôn tự sort theo key nên ko sort nó đc
    vector<pair<int, int>> v;
    for (auto it : mp) {
        v.push_back(it);
    }

    sort(v.begin(), v.end(), cmp6);

    // in ra
    for (auto it : v) {
        for (int j = 0; j < it.second; j++) {
            //in ra hết số lần xuất hiện của số đó
            cout << it.first << ' ';
        }
    }
}


// ------------------------------------------------------------------------
//? sắp xếp theo trị tuyệt đối tăng dần, nếu 2 số có cùng trị tuyệt đối
//? thì số nào xuất hiện trước in ra trước
// ko dùng stable sort

// nếu ko có pair .second thì 3 và -3 có thể lẫn lộn vị trí


bool cmp7(pair<int, int> a, pair<int, int> b) {
    if (abs(a.first) != abs(b.first)) {
        return abs(a.first) < abs(b.first);
    } else {
        // nếu 2 số có cùng trị tuyệt đối
        return a.second < b.second; //sort theo vị trí ban đầu
    }
}

void main7() {
    int n; cin >> n;
    pair<int, int> a[n]; //lưu_số-vị_trí (để tránh thứ tự bị đảo lộn)

    //nhập vào
    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i; //lưu vị trí thứ tự
    }

    sort(a, a+n, cmp7);

    for (int i = 0; i < n; i++) {
        cout << a[i].first << ' ';
    }
}


int main() {
    main7();
}


//* nếu bài trên dùng stable sort
void main8() {
    int n; cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    stable_sort(a, a + n, [](int a, int b) {
        return abs(a) < abs(b);
    });
    
    for (int i = 0; i < n; i++) {
        cout << a[i] << ' ';
    }
}