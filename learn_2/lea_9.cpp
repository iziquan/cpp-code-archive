#include <bits/stdc++.h>
using namespace std;


//& Tìm kiếm nhị phân O(logN)
//dk các phần tử phải tăng dần hoặc giảm dần

//* nếu muốn trả về vị trí thì thay return true thành mid

bool search1(int a[], int n, int x) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (a[mid] == x) {
            //trường hợp x nằm ngay giữa
            return true;
        } else if (a[mid] < x) {
            //tìm bên phải
            left = mid + 1;
        } else {
            //tìm bên trái
            right = mid - 1;
        }
    }
    return false; //nếu ko tìm thấy
}

void main1() {
    int n = 8, x = 2;
    int a[n] = {1,1,2,3,3,4,5,7};

    //* Cách dùng hàm tự định nghĩa
    if (search1(a, n, x)) {
        cout << "Found";
    } else {
        cout << "Not found";
    }

    //* Cách dùng hàm có sẵn
    if (binary_search(a, a+n, x)) {
        cout << "Tim thay";
    } else {
        cout << "Ko thay";
    }

    //& Khi dùng với đoạn binary_search(a+u, a+v+1, x) là a[u, v]

}

//! b13 - 32

//? Tìm x có trong mảng ko, với n lần truy vấn
// 5 (số phần tử)
// 5 4 3 2 1 (mảng)
// 2 (2 lần truy vấn)
// 2 (tìm 2)
// 8 (tìm 8)

void main2() {
    int n; cin >> n;
    int a[n];

    //&C2: set<int> se;

    for (int i = 0; i < n; i++) {
        cin >> a[i];

        //&C2: int n; cin >> x;
        //&C2: se.insert(x);
    }

    sort(a, a+n); //vì binary_search phải sort

    int q; cin >> q;
    while (q--) {
        int x; cin >> x;

        if (binary_search(a, a+n, x)) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }

        //&C2: if (se.count(x)) cout << "Yes\n";
        //&C2: else cout << "No\n";
    }
}



//? tìm vị trí chỉ số của x đầu tiên trong mảng
int firstPos(int a[], int n, int x) {
    int left = 0, right = n - 1;
    int res = -1; //lưu kq tìm kiếm hiện tại

    while (left <= right) {
        int mid = (left + right) / 2;

        //trường hợp x ở giữa
        // *thì phải tìm bên trái của mid xem còn x ko
        if (a[mid] == x) {
            res = mid;
            right = mid - 1; //& tiếp tục tìm bên trái
        } else if (a[mid] < x) {
            //tìm bên phải
            left = mid + 1;
        } else {
            //tìm bên trái
            right = mid - 1;
        }
    }
    return res; //trả về vị trí tìm kiếm
}

//? tìm vị trí cuối cùng
int lastPos(int a[], int n, int x) {
    int left = 0, right = n - 1;
    int res = -1; //lưu kq tìm kiếm hiện tại

    while (left <= right) {
        int mid = (left + right) / 2;

        //trường hợp x ở giữa
        // *thì phải tìm bên phải của mid xem còn x ko
        if (a[mid] == x) {
            res = mid;
            left = mid + 1; //& tiếp tục tìm phải
        } else if (a[mid] < x) {
            //tìm bên phải
            left = mid + 1;
        } else {
            //tìm bên trái
            right = mid - 1;
        }
    }
    return res; //trả về vị trí tìm kiếm
}


// ----------------------------------------------------------------------------------------
//& có thể dùng kiểu last - first + 1 để đếm số lần xuất hiện của X, vì mảng tăng dần


//! 13 - 1h18

//? tìm vị trị đầu tiên lớn hơn giá trị x trong mảng
//* có thể dùng hàm có sẵn này: "lower_bound() là >=" và "upper_bound() >" (đk mảng tăng dần) 
//* và nó sẽ return về con trỏ, nếu ko tìm thấy sẽ return a.end()

int upper1(int a[], int n, int x) {
    int left = 0, right = n - 1;
    int res = -1; //lưu kq tìm kiếm hiện tại

    while (left <= right) {
        int mid = (left + right) / 2;

        //trường hợp x ở giữa
        if (a[mid] > x) {
            res = mid;
            right = mid - 1; //* tìm tiếp bên trái của mid xem còn x ko
        } else { 
            //vì nhánh kia > nên case còn lại là <=
            left = mid + 1;
        }
    }
    return res; //trả về vị trí tìm kiếm
}

// 8 2
// 1 2 2 2 3 4 5 6
// int main() {
//     int n, x; cin >> n >> x;

//     int a[n];
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     cout << firstPos(a, n , x) << endl;
//     cout << lastPos(a, n , x) << endl;

//     cout << upper1(a, n, x) << endl;;
// }


//? có thể dùng với set

void main3() {
    set<int> se;
    for (int i = 0; i <= 10; i += 2) {
        se.insert(i); //0 2 4 6 8 10
    }
    
    //tìm đc giá trị của phần tử >= 3
    auto it = se.lower_bound(3);
    cout << *it << endl; //in ra phần tử

    int dis = distance(se.begin(), it); //* tính khoảng cách giữa 2 iterator
    cout << dis << endl; // từ đó ra được vị trí
}

// ----------------------------------------------------------------------------------------
//? tìm vị trí đầu tiên mà >= x

int lower1(int a[], int n, int x) {
    int left = 0, right = n - 1;
    int res = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (a[mid] >= x) {
            res = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    return res;
}


// ----------------------------------------------------------------------------------------
//? đếm số cặp a và b ghép được sao cho a > b

void main4() {
    int n, m; cin >> n >> m;
    int a[n], b[m];

    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    sort(a, a+n);
    sort(b, b+m);

    int i = 0, j = 0;
    int ans = 0;
    while (i < n && j < m) {
        if (a[i] > b[j]) {
            ++ans;
            ++i; ++j;
        }
        else ++i;
    };
    cout << ans << endl;
}


// ----------------------------------------------------------------------------------------
//! b14 - 19

/*
6
3 8
9 12
6 10
1 4
2 7
11 14
*/


//? bài toán Interval Scheduling - bằng thuật toán Greedy
// (chọn nhiều công việc nhất không bị chồng lấn thời gian)

bool cmp1(pair<int, int> a, pair<int, int> b) {
    return a.second < b.second; 
    //sắp xếp theo thời gian kết thúc tăng dần
}

void main5() {
    int n; cin >> n;

    //nhập
    pair<int, int> a[n];
    for (int i = 0; i < n; i++) {
        //thời gian bắt đầu - kết thúc
        cin >> a[i].first >> a[i].second;
    } 
        
    sort(a, a+n, cmp1); //sort theo cmp1
    int ans = 1, endTime = -2e9;

    //chọn lần lượt công việc, nếu cv mới bắt đầu sau khi cv trước kết thúc thì chọn nó
    for (int i = 0; i < n; i++) {
        if (a[i].first >= endTime) { //check thời gian bắt đầu cv sau, có bị nằm trong khoảng thời điểm cv trước ko
            ++ans; //số lượng công việc thực hiện được
            endTime = a[i].second; //thời điểm kết thúc của công việc vừa chọn
        }
    }
    cout << ans << endl;
}


// ----------------------------------------------------------------------------------------
//! b14 - 22

//? a) Sắp xếp các phần tử trong mảng theo tần suất giảm dần, 
//* nếu 2 số có cùng tần suất thì số nào nhỏ hơn sẽ in ra trước. 

//? b) Sắp xếp các phần tử trong mảng theo tần suất giảm dần, 
//* nếu 2 số có cùng tần suất thì số nào *xuất hiện* trước sẽ in ra trước.

// 10
// 6 8 4 10 3 4 10 2 4 1

map<int, int> mp;

bool cmp2(int a, int b) {
    if (mp[a] != mp[b]) {
        //trường hợp 2 số khác tần suất, thì sort theo tần số
        return mp[a] > mp[b]; 
    } else {
        // trường hợp cùng tần suất
        return a < b;
    }

}

bool cmp3(int a, int b) {
    //sort theo tần suất giảm dần
    return mp[a] > mp[b]; 
}

void main6() {
    int n; cin >> n;
    int a[n], b[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = a[i]; //b[i] để cho câu b, và tiện nhập cùng lúc
        mp[a[i]]++; //mảng đếm
    }

    //& a)
    sort(a, a+n, cmp2);
    for (int x : a) cout << x << ' ';
    cout << endl;

    //& b)
    stable_sort(b, b+n, cmp3);
    for (int x : b) cout << x << ' ';
    cout << endl;
}

// ----------------------------------------------------------------------------------------
//!50

//? Đếm số cặp (i, j) sao cho a[i] + a[j] = k
//4 4
//2 2 2 2

//* tìm vị trí x đầu tiên trong mảng
int f(int a[], int l, int r, int x) {
    int res = -1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) {
            res = m;
            r = m - 1; //& tiếp tục tìm thêm bên trái
        } else if (a[m] < x) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return res;
}

//* tìm vị trí x cuối 
int r(int a[], int l, int r, int x) {
    int res = -1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) {
            res = m;
            l = m + 1; //& tiếp tục tìm bên phải
        } else if (a[m] < x) {
            l = m + 1; //tìm bên phải
        } else {
            r = m - 1; //tìm bên trái
        }
    }
    return res;
}


void main7() {
    int n, k; cin >> n >> k;

    int a[n];

    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a, a+n);

    long long ans = 0;

    for (int i = 0; i < n; i++) {
        //* cả 2 cách đều +1 vì để tìm đoạn sau vị trí i tức là j để (a[i] + a[j] = k) (i<j)
        //* vd có k = 4 và i = 1, xét i và tìm giá trị còn lại j = (k-a[i]) = 3 -> để k = 1+3 = 4

        int p1 = f(a, i+1, n-1, k-a[i]); // vị trí đầu tiên
        int p2 = r(a, i+1, n-1, k-a[i]); // vị trí cuối cùng
        if (p1 != -1) {
            ans += p2 - p1 + 1; // vì mảng sorted nên trừ lại sẽ ra số lần xuất hiện
        }


        //! cách 2 - hàm có sẵn
        auto it1 = lower_bound(a+i+1, a+n, k-a[i]); // >= x
        auto it2 = upper_bound(a+i+1, a+n, k-a[i]);  // >
        ans += it2 - it1;
    }
    cout << ans << endl;
}

// ----------------------------------------------------------------------------------------
//! 1h - b14

//? Đếm số cặp (i, j) sao cho a[i] + a[j] < k
// 4 5 
// 2 2 2 2

// Tìm vị trí cuối cùng trong đoạn [l, r] có giá trị < x
int endR(int a[], int l, int r, int x) {
    int res = -1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] < x) {
            res = m;
            // tiếp tục tìm bên phải xem còn phần tử nào < x ở phía sau ko
            l = m + 1;
        }
        else r = m - 1;
    }
    return res;
}

void main8() {
    int n, k; cin >> n >> k;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];

    sort(a, a+n);
    long long ans = 0;

    for (int i = 0; i < n; i++) {
        // Tìm vị trí cuối cùng có giá trị < (k - a[i])
        // Chỉ tìm từ i+1 để đảm bảo j > i
        int pos = endR(a, i+1, n-1, k-a[i]);
        if (pos != -1) {
            // Các chỉ số từ (i+1) đến pos đều hợp lệ
            // Số lượng phần tử = pos - i
            ans += pos - i;
        }
    }

    cout << ans << endl;
}

// ----------------------------------------------------------------------------------------
//! 1h17
//? Cho mảng A[] gồm N phần tử và số X. 
//? Hãy kiểm tra xem có tồn tại cặp (i, j) sao cho: A[i] - A[j] = X
// lưu ý chỉ tìm cặp chứ ko phải thứ tự theo mảng

// 5 3
// 1 1 2 3 5

void main9() {
    int n, x; cin >> n >> x;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a, a+n);

    for (int i = 0; i < n; i++) {
        if (binary_search(a+i+1, a+n, x+a[i])) { //tìm j
            // nếu có thì true
            cout << 1 << endl; 
            //return 0;
        }
    }
    cout << -1 << endl;
}

// ----------------------------------------------------------------------------------------
//? với mỗi phần tử ban đầu hãy tìm giá trị nhỏ nhất lớn hơn a[i], nếu ko có thì in '_'

// 9
// 6 3 9 8 10 2 1 15 7

// 7 6 10 9 15 3 2 _ 8 (kết quả)

int firstA(int a[], int l, int r, int x) {
    int res = -1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] > x) {
            res = m;
            r = m - 1;
        } else {
            l = m + 1;
        }
    }
    return res;
}

void main10() {
    int n; cin >> n;
    int a[n], b[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = a[i]; // mảng b giữ thứ tự và giá trị ban đầu
    }
    sort(a, a+n); // mảng a đã sort để thực hiện binary search

    for (int i = 0; i < n; i++) {
        // tim vi tri phan tu dau tien nho nhat > b[i]
        int pos = firstA(a, 0, n-1, b[i]);
        if (pos == -1) {
            cout << "_ ";
        } else {
            cout << a[pos] << ' ';
        }
    }
}

// ----------------------------------------------------------------------------------------
//! 1h30

/*
? Bối cảnh: Con đường thẳng có độ dài l, bắt đầu từ gốc tọa độ 0 đến điểm l
? Thiết bị: Có n chiếc đèn lồng đặt tại các vị trí a[i] trên đường (0 <= a[i] <= l)
? Đặc tính: Mỗi đèn có cùng bán kính chiếu sáng d (phủ từ [a[i] - d] đến [a[i] + d])

? Yêu cầu: Tìm bán kính d nhỏ nhất để toàn bộ con đường (từ 0 đến l) được thắp sáng
? Giới hạn: 1 <= n <= 10^5; 1 <= l <= 10^9
? Đầu ra: Số thực d với độ chính xác 10 chữ số sau dấu phẩy thập phân
*/
/*
* 1. Sắp xếp các đèn tăng dần để tìm khoảng cách giữa các đèn cạnh nhau
* 2. Bán kính d phải bao phủ được 3 vùng để không bị sót vùng tối:
*    - Vùng giữa 2 đèn: d1 = max_gap / 2.0 (do 2 đèn cùng chiếu vào giữa)
*    - Vùng đầu đường:  d2 = a[0] - 0   (chỉ có 1 đèn phủ vùng này)
*    - Vùng cuối đường: d3 = l - a[n-1] (chỉ có 1 đèn phủ vùng này)
* 3. Kết quả là giá trị lớn nhất: d = max(d1, d2, d3)
*/
/*
7 15
0 3 5 7 9 14 15
*/

void main11() {
    int n, l; // n = so luong đèn, l = chiều dài đoạn đường
    cin >> n >> l;
    int a[n]; // vi tri cac den long
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a, a+n);

    double d = max(a[0] - 0, l - a[n-1]); //bán kính tối thiểu của đèn đầu tiên và cuối cùng

    //duyệt từng cặp đèn
    for (int i = 1; i < n - 1; i++) { // từ 1 đến n - 2 (vì 2 đèn 2 đầu đã tính)
        //* dùng phép trừ vì trên hệ tọa độ, vd d2-d1 = 10-7 = 3
        // và phép cộng đc dùng với bài toán tìm điểm chính giữa 2 điểm 
        d = max(d, (a[i] - a[i-1]) / 2.0); //khoảng cách giữa 2 đèn lồng
    }
    cout << fixed << setprecision(10) << d << endl; //in ra cái bán kính d lớn nhất chính là tối thiểu cần
}

// ----------------------------------------------------------------------------------------
//? Đếm số lượng giá trị khác nhau (distinct values) trong mảng

// 5
// 1 2 3 3 2

void main12() {
    int n; cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a, a+n);
    
    int cnt = 1;
    for (int i = 1; i < n; i++) {
        if (a[i] != a[i-1]) ++cnt; //check có khác với số trước ko
    }
    cout << cnt << endl;
}

// ----------------------------------------------------------------------------------------
//? Bài toán Boats to Save People
//? Có n đứa trẻ, mỗi chiếc thuyền chỉ có chứa tối đa 2 đứa trẻ và cân nặng của đứa trẻ (1 <= p_i <= X)
//? Tổng số trọng lượng của chúng ko đc vượt quá X (trọng lượng tối đa của một thuyền)
//? Hãy tìm số lượng thuyền tối thiểu cần dùng để chứa hết tất cả đứa trẻ

/*
4 10 
7 2 3 9
*/

void main13() {
    int n, x; //số người, số cân nặng tối đa
    cin >> n >> x;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i]; // cân nặng mỗi người
    }

    sort(a, a+n); //sort theo cân nặng tăng dần
    int cnt = 0, l = 0, r = n-1;
    while (l <= r) {
        if (a[l] + a[r] <= x) {//th1: xét người nhẹ nhất và nặng nhất
            ++cnt;
            ++l; --r;
        } else { //th2: l + r > x (người nặng ko thể đi chung với ng nhẹ)
            ++cnt;
            --r;
        }
    }
    cout << cnt << endl; //so thuyen toi thieu
}


// ----------------------------------------------------------------------------------------
//? bài toán two sum, check xem có a[i] + a[j] = k ko?

/*
5 10
1 2 4 6 8
*/

bool search2(int a[], int n, int x) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (a[mid] == x) {
            return true;
        }
        else if (a[mid] < x) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    return false;
}

int main() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a, a + n);

    for (int i = 0; i < n; i++) {
        int x = k - a[i];

        // tim x trong phan con lai cua mang
        if (search2(a+i+1, n-i-1, x)) { // n-i-1 là n-(i+1) số lượng pt nằm sau a[i]
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
}




