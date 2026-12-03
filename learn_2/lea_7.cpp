#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//? Tìm hợp và giao
//* hoạt động theo kiểu đánh dấu

// 4 5
// 1 2 3 4
// 2 4 5 6 7
int giao[1001];
int hop[1001];

void not1() {

    //*nhập số lượng phần tử
    int n, m;
    cin >> n >> m;

    //*nhập tập thứ nhất
    for (int i = 0; i < n; i++) {
        int x; cin >> x;

        hop[x] = 1;
        giao[x] = 1;
    }
    //*nhập tập thứ hai
    for (int i = 0; i < m; i++) {
        int x; cin >> x;

        hop[x] = 1;
        if(giao[x] == 1) giao[x] = 2;
    }

    //*In giao
    for (int i = 0; i <= 1000; i++) {
        if (giao[i] == 2) {
            cout << i << " ";
        }
    }
    cout << endl;
    //*In hợp
    for (int i = 0; i <= 1000; i++) {
        if (hop[i] == 1) {
            cout << i << " ";
        }
    }
}



//? Đếm tần suất xuất hiện snt
// v = [2,3,5,3,2,5] 2 3 5 3 2 5
// b = [0,0,0,0,0,0]

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }    
    return true;
}

void not2() {
    vector<int> v;
    int x;
    while(cin >> x) {
        if(isPrime(x)) {
            //neu la snt thi them vao mảng v
            v.push_back(x);
        }
    }

    int b[v.size()] = {0}; //mảng đánh dấu index phần tử đó đã thăm chưa

    //& duyệt đôi (nested loop)
    //& dùng khi gặp số lớn, ko giới hạn
    for (int i = 0; i < v.size(); i++) {
        if (b[i] == 0) {
            int dem = 1;
            //*Tìm các phần tử phía sau của v[i] có bằng nó ko
            for (int j = i + 1; j < v.size(); j++) {
                if (v[i] == v[j]) {
                    ++dem;
                    b[j] = 1;//đánh dấu đã check để lần sau bỏ qua
                }
            }
            cout << v[i] << " " << dem << endl;
        }
    }
};



//? Tìm khoảng cách nhỏ nhất giữa 2 phần tử bất kỳ
/*
4
6 -3 0 4
*/
void not3() {
    int n; cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a, a+n); //[-3,0,4,6]

    int ans = INT_MAX; //so rat lon de cap nhat, lua kq nho nhat
    int dem = 0; //dem co bao nhieu cai nho nhat

    for (int i = 1; i < n; i++) {
        if (a[i] - a[i-1] < ans) {
            ans = a[i] - a[i-1];
            dem = 1;
        }
        else if (a[i] - a[i-1] == ans) {
            ++dem;
        }
    }
    cout << ans << ' ' << dem << endl;//khoảng cách nhỏ nhất
}



//? mảng cộng dồn (prefix sum) để trả lời nhiều truy vấn tính tổng đoạn [l, r]
// 5
// 1 2 3 4 5
// 1 //so lan truy van
// 1 3

void not4() {
    int n; cin >> n;
    int a[n];
    ll dp[n]; //lưu cộng dồn

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (i == 0) {
            dp[i] = a[i]; //khởi tạo
        } else {
            dp[i] = a[i] + dp[i-1];//cộng dồn
        }
    }

    int q; cin >> q; //số lần truy vấn tính tổng [l-r]
    while (q--) {
        int l, r;
        cin >> l >> r;
        --l; --r; //chuyển sang kiểu index của mảng

        if (l == 0) cout << dp[r] << endl; //trường hợp 1: tổng từ đầu mảng → r
        else cout << dp[r] - dp[l-1] << endl; //th 2: tổng đến r rồi trừ phần trước l
    }
    
}


// --------------------------------------------------------------------------------------------------
//&60 - b10 bt
//120 - b10 truy hoi
//0 - b11 bt
//120 - b11 set

void not67() {
    //!set - lưu các phần tử KO trùng nhau, có thứ tự
    set<int> se = {6,7,8};

    //them phan tu vao
    se.insert(1); 
    se.insert(2);
    se.insert(3);
    se.insert('a');  //sẽ chuyển thành số kí tự, vì mảng ko lưu các datatype khác nhau
    se.insert('z');
    se.insert('b');


    cout << se.size() << endl;
    
    //duyet set
    for (int x : se) {
        cout << x << ' ';
    }

    //xoa phan tu co gia tri đó
    se.erase(2);


    //? find - trả về là iterator (trỏ tới phần tử đó)
    // .end() là vị trí sau phần tử cuối
    if (se.find(3) == se.end()) {
        cout << "ko tim thay \n";
    } else {
        cout << "tim thay \n";
    }

    //? tìm bang count - đếm số lượng phần tử đó
    if (se.count(3) != 0) {
        cout << "tim thay \n";
    } else {
        cout << "ko tim thay \n";
    }



    //!multiset - lưu các phần tử trùng nhau, có thứ tự
    multiset<int> se2 = {6,7,8};

    //them phan tu vao
    se2.insert(1);
    se2.insert(1);
    se2.insert(2);
    se2.insert(2);

    for (int x: se2) {
        cout << x << ' ';
    }

    cout << se2.count(1) << endl;

    auto it = se2.find(2); //tra ve it vi tri phan tu 2 dau tien
    se2.erase(it); //xoa bang it, neu ko thi se bi xoa het 2


    for (int x: se2) {
        cout << x << ' ';
    }


    cout << endl;

    //!unorered - lưu các phần tử KO trùng nhau, KO có thứ tự
    unordered_set<int> se3;
    se3.insert(1);
    se3.insert(1);
    se3.insert(2);
    se3.insert(2);

    for (int x: se3) {
        cout << x << ' ';
    }

}



//? in ra phan tu dau tien dc lap
void not5() {
    int mark[1001] = {0};

    int n; cin >> n;
    int a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        if (mark[a[i]] == 1) {
            cout << a[i] << endl;
            return;
        }
        mark[a[i]] = 1; //đánh dấu phần tử đó
    }
    cout << "ko co phan tu lap";
}



//? Tìm vị trí xuất hiện đầu tiên và cuối cùng của một số x trong mảng
// 10 5
// 1 2 3 4 5 6 7 5 2 8
void not6() {
    int n, x;
    cin >> n >> x;

    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int first = -1, last = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            //+1 vì chuyển từ index qua thứ tự
            last = i + 1;//lưu vị trí cuối cùng
            if (first == -1) {
                //chỉ lưu vị trí đầu tiên
                first = i + 1;
            }
        }
    }
    cout << first << ' ' << last << endl;
}



//? Từ các chữ số trong mảng, tạo thành 2 số sao cho có tổng nhỏ nhất
// 6
// 6 8 4 5 2 3 -> 246 + 358 = 604
void not7() {
    int n; cin >> n;
    int a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a, a+n);

    int first = 0, second = 0;
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) { //lấy thứ tự chẵn
            first = first * 10 + a[i];
        } else {
            //thứ tự lẽ
            second = second * 10 + a[i];
        }
    }
    cout << first + second << endl;
}



//? Chia mảng thành 2 nhóm, tìm hiệu giữa 2 nhóm sao cho lớn nhất
//sum1 - sum2 
// 5 3
// 8 4 5 2 10

// k là nhóm các phần từ lớn hơn trong n phần từ
// 10 8 5 | 4 2
// ↑------↑
//   k=3
void not8() {
    int n, k;
    cin >> n >> k;
    int a[n];
    
    for(int i = 0; i < n; i++)
        cin >> a[i];
    
    k = max(k, n - k); //chọn ra kích thước lớn hơn để gom
    
    // sum1 càng lớn càng tốt
    // sum2 càng nhỏ càng tốt
    int sum1 = 0, sum2 = 0;
    
    sort(a, a + n, greater<int>());
    
    for(int i = 0; i < n; i++){
        if(i < k)
            sum1 += a[i];
        else
            sum2 += a[i];
    }
    cout << sum1 - sum2 << endl;// từ đó sẽ ra lớn nhất
}



//? Chuyển số sang nhị phân
void not8(int n) {
    if (n == 0) return;

    not8(n / 2); //gọi lần lượt /2 mỗi lần, sau đó return ngược về và in
    cout << n % 2; //in phần dư
}



//? Chuyển số sang hệ 16 hex
void not9(int n) {
    if (n == 0) return;

    not9(n / 16);
    int r = n % 16;

    //in ra
    if (r < 10) {
        cout << r; //vì 0-9 là số
    } else {
        cout << (char)(r + 55); //10->15 là A->F, +55 vì 10hex lên
    }
}



