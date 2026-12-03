#include <bits/stdc++.h>
using namespace std;

// ! b4

/*
? Thao tác: Cho dãy gồm tối đa 1000 phần tử (ban đầu bằng 0)
? Thực hiện N lần tăng giá trị các phần tử trong đoạn [L, R] thêm 1 đơn vị
? Điều kiện: Phần tử có giá trị >= K được coi là đạt chuẩn
? Yêu cầu: Trả lời Q truy vấn, mỗi truy vấn đếm số lượng phần tử đạt chuẩn trong đoạn [L, R]
*/

/*
& input:
3 2 3
1 3
2 5
3 6

1 4
2 3
5 7

& output:
3
2
1
*/

void main1() {
    int a[1005] = {0};
    int f[1005] = {0};

    int n, k, q; cin >> n >> k >> q;

    // xây dựng lượng +1 nào đó cho mỗi phần tử
    for (int i = 1; i <= n; i++) { // chạy n vòng, mỗi lần chạy thêm +1 đơn vị đoạn đó
        int l, r;
        cin >> l >> r;
        a[l] += 1;
        a[r+1] -= 1;
    }

    // cộng dồn lại, chuyển lại về mảng gốc
    for (int i = 1; i <= 1000; i++) {
        a[i] += a[i-1];
    }

    int dem = 0;
    for (int i = 1; i <= 1000; i++) { // đánh dấu và đếm số cốc đạt chuẩn
        if (a[i] >= k) ++dem;
        f[i] = dem;  // lưu số cốc đạt chuẩn từ vị trí 1->i

        //* hoặc cách viết khác là: f[i] = f[i - 1] + (a[i] >= k ? 1 : 0);
    }

    // in ra
    while(q--) {
        int l, r; 
        cin >> l >> r;
        cout << f[r] - f[l-1] << endl;
    }
}


// ------------------------------------------------------------------------------------------
//! 12

/*
? Cho mảng A[] gồm N phần tử:
? có M thao tác (được đánh số từ 1->M), thao tác thứ i có dạng (L, R, D): 
?   tăng tất cả phần tử từ vị trí L->R của mảng A lên D đơn vị

? có K truy vấn, mỗi truy vấn có dạng (x, y): 
?   thực hiện liên tiếp các thao tác có số thứ tự từ x->y

? In ra mảng A sau khi hoàn thành tất cả K truy vấn

& Input Format:
- Dòng 1 là N, M, K
- Dòng 2 là N số trong mảng A[]
- M dòng tiếp theo mỗi dòng gồm 3 số L, R, D
- K dòng tiếp theo mỗi dòng gồm 2 số x, y
*/

const int maxn = 1005;

int a[maxn], l[maxn], r[maxn], val[maxn];
int diff[maxn], query[maxn];
int n, m, k;

void main2() {
    // nhập và lưu dữ liệu ban đầu
    cin >> n >> m >> k;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 1; i <= m; i++) {
        cin >> l[i] >> r[i] >> val[i]; // lưu L R D
    }

    //* mảng hiệu lần 1
    // đánh dấu số lần thực hiện của các thao tác từ K truy vấn trước
    for (int i = 1; i <= k; i++) {
        int x, y; 
        cin >> x >> y;
        // mỗi truy vấn (x, y) làm tăng tần suất chạy của các thao tác trong đoạn [x, y] thêm 1
        diff[x] += 1;
        diff[y+1] -= 1;
    }

    //* mảng hiệu lần 2
    // xử lý M thao tác, tính tổng tần suất thao tác và phân bổ giá trị thay đổi lên mảng A
    for (int i = 1; i <= m; i++) {
        diff[i] += diff[i-1]; //tính cộng dồn -> lưu vị trí i được dùng bao nhiêu lần 
        query[l[i]] += diff[i] * val[i]; //nhân với val, vì diff được thực hiện i lần
        query[r[i]+1] -= diff[i] * val[i];
    }

    // cộng dồn và in ra
    for (int i = 1; i <= n; i++) {
        query[i] += query[i-1];
        cout << a[i] + query[i] << " "; // cộng với mảng a ban đầu, để ra kq của mảng sau các lần truy vấn
    }
}


/*
6 5 2
1 7 5 2 8 7
2 6 5
1 5 1
1 6 1
2 6 4
2 5 4

2 5
2 4
*/


// ------------------------------------------------------------------------------------------
//! 22 - 2 con trỏ

//? trộn 2 dãy tăng dần, thành 1 dãy tăng dần

/*
4 4
1 3 5 7
2 4 6 8
*/

void main3() {
    int n, m;
    cin >> n >> m;

    int a[n], b[m];
    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;

    int i = 0, j = 0;
    while (i < n && j < m) { //tìm phần tử nhỏ hơn in ra trước
        if (a[i] <= b[j]) {
            cout << a[i] << " ";
            i++;
        } else {
            cout << b[j] << " ";
            j++;
        }
    }

    while (i < n) { //nếu mảng A còn pt
        cout << a[i] << " ";
        i++;
    }

    while (j < m) { //nếu mảng B còn pt
        cout << b[j] << " ";
        j++;
    }
}


// ------------------------------------------------------------------------------------------
//! 28

//? cho 2 mảng A[] và B[] có N và M phần tử đã được sắp xếp tăng dần
//? nhiệm vụ là đối với mỗi pt trong mảng B[] hãy đếm xem trong mảng A[]
//? đếm có bao nhiêu phần tử mảng a nhỏ hơn nó

/*
5 4
1 2 4 6 8
3 4 7 9
*/

void main4() {
    int n, m;
    cin >> n >> m;

    int a[n], b[m];
    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;

    int i = 0, j = 0;

    while (i < n && j < m) {
        if (a[i] >= b[j]) {
            // gặp số >= b[j], in ra số phần tử ở trước, nhỏ hơn chỗ b[j]
            cout << i << " "; //vì mảng tăng dần, nên số phần tử nhỏ hơn cũng số thứ i
            ++j;
        } else { //nếu b[j] gặp số nhỏ hơn
            ++i;
        }
    }

    while(j < m) { 
        //nếu b vẫn còn pt, thì tức là pt còn lại này của b đã lớn hơn các pt của a
        cout << n << " "; //số pt a
        ++j;
    }
}


// ------------------------------------------------------------------------------------------
//! 34

//? cho 2 mảng a[] và b[] có N và M phần tử đã được sort tăng dần
//? nhiệm vụ hãy đếm xem trong 2 mảng tồn tại bao nhiêu cặp (i, j) sao cho A[i] = b[j]

void main5() {
    int n, m;
    cin >> n >> m;

    int a[n], b[m];
    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;

    int i = 0, j = 0;
    long long ans = 0;

    while (i < n && j < m) {
        if (a[i] == b[j]) {
            int dem1 = 0;
            while (a[i] == b[j]) {
                ++dem1; //đếm sau a[i] có mấy phần tử giống nó, nghĩa là a[i] xuất hiện mấy lần
                ++i;
            }
            int dem2 = 0;
            while(a[i-1] == b[j]) { // dùng chỉ số -1 vì a[i] ở trên đã chạy qua dk ở trên mới dừng
                ++dem2; //đếm xem b[i] xuất hiện mấy lần
                ++j;
            }
            ans += 1ll * dem1 * dem2; //ra số cặp giống nhau
        } 
        else if (a[i] < b[j]) {
            ++i;
        } else {
            ++j;
        }
    }
    cout << ans << endl;
}


// ------------------------------------------------------------------------------------------
//? đếm số dãy con các phần tử liên tiếp có tổng = k

void mainTest() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int &x : a) cin >> x;

    int l = 0;
    long long sum = 0;
    long long res = 0;

    for (int r = 0; r < n; r++) {
        sum += a[r];

        while (sum > k && l <= r) { // thu hẹp cửa sổ khi tổng vượt quá k
            sum -= a[l];
            ++l;
        }

        if (sum == k) {
            ++res; // tìm thấy 1 dãy con [l..r] có tổng đúng bằng k
        }
    }
    cout << res << endl;
}

// ------------------------------------------------------------------------------------------
//! 40

/*
* Dãy dài nhất có tổng <= S
? cho mảng A gồm N số nguyên dương (biểu thị khối lượng các phần quà) và giới hạn tải trọng S
? yêu cầu tìm số lượng món quà nhiều nhất mà bạn có thể chọn

? điều kiện chỉ được chọn các món quà nằm cạnh nhau liên tiếp
? tổng trọng lượng của các món quà được chọn không được vượt quá S
"là bài toán tìm dãy con liên tiếp dài nhất mà có tổng <= S"

& input: 
- dòng 1 N và S
- dòng 2 trọng lượng của N phần quà

11 10
3 1 4 1 5 3 4 1 5 2 2
*/


void main6() {
    int n, s; 
    cin >> n >> s;
    int a[n];
    for (int &x: a) cin >> x;

    int ans = 0, l = 0;
    long long sum = 0;

    // thuật toán 2 con trỏ + cửa sổ trượt
    for (int r = 0; r < n; r++) {
        sum += a[r]; // mở rộng mép phải cửa sổ

        // nếu trường hợp khi cộng tới lúc sum > s thì thu hẹp đoạn [l, r] (thu hẹp mép trái)
        while (sum > s) {
            sum -= a[l];
            ++l;
        }

        // cập nhật kq hiện tại ngoài while vì đợi vòng lặp xử lý xong phần vi phạm dk
        // để đưa tổng về mức an toàn rồi mới tính
        ans = max(ans, r - l + 1); //+1 là vì vd đếm 1->5 là 5, nhưng 5-1 ra 4, nên phải +1
    }
    cout << ans << endl; //độ dài lớn nhất của một dãy con liên tiếp
}


// ------------------------------------------------------------------------------------------
//! 52

/*
* Dãy ngắn nhất có tổng >= S
? cho mảng gồm N số nguyên (khối lượng của N món quà) và một số nguyên S
? tìm độ dài ngắn nhất của một đoạn con các phần tử liên tiếp 
? sao cho tổng các phần tử trong đoạn đó >= S
? nếu ko có đoạn con nào thỏa mãn in ra -1

& input:
- dòng 1: N và S
- dòng 2: N số nguyên dương (biểu thị trọng lượng từng phần quà)

& output:
- số lượng phần quà ít nhất (độ dài đoạn con nhỏ nhất) thỏa mãn tổng >= S
*/


void main7() {
    int n, s;
    cin >> n >> s;
    int a[n];
    for (int &x : a) cin >> x;

    int l = 0;
    int res = INT_MAX;
    long long sum = 0;

    for (int r = 0; r < n; r++) {
        sum += a[r];

        while (sum >= s) {
            // cập nhật trong while vì mỗi bước trong vòng lặp đều đang là một kết quả hợp lệ dk
            res = min(res, r - l + 1); 
            sum -= a[l];
            ++l;
        }
    }
    if (res == INT_MAX) cout << "-1";
    else cout << res << endl;
}


// ------------------------------------------------------------------------------------------
//! 57

//? cho mảng gồm N số nguyên và số nguyên S
//? nhiệm vụ là đếm xem có bao nhiêu dãy con các phần tử liên tiếp 
//? trong mảng mà "tổng không vượt quá S"

/*
13 14
5 4 5 2 4 5 1 1 2 5 5 2 2
*/

void main8() {
    int n, s;
    cin >> n >> s;
    int a[n];
    for (int &x : a) cin >> x;

    int l = 0;
    long long sum = 0;
    long long res = 0;

    for (int r = 0; r < n; r++) {
        sum += a[r];

        while (sum > s) { //* gần giống bài !40
            sum -= a[l];
            ++l;
        }

        res += r - l + 1; //số pt cũng là số dãy con liên tiếp hợp lệ
    }
    cout << res << endl;
}

/*
giải thích "res += r - l + 1"
nếu cửa sổ [l, r] có tổng <= S và các phần tử không âm, 
thì có đúng r-l+1 số dãy con hợp lệ kết thúc tại r.

Khi đã cố định vị trí kết thúc r, ta có thể chọn vị trí bắt đầu của dãy con là:
    - l: dãy con [a[l] ... a[r]]
    - l + 1: dãy con [a[l+1] ... a[r]]
    - l + 2: dãy con [a[l+2] ... a[r]]
    - ...
    - r: dãy con [a[r]]

    vd: a = {1, 2, 1, 2} và S = 5
    - r = 0: [1]
    - r = 1: [1, 2] [2] (r=1 kết thúc tại số 2)
    - r = 2: [1, 2, 1] [2, 1] [1]
    - r = 3: [2, 1, 2] [1, 2] [2]

và ko có dãy con nào bị đếm 2 lần, 
bởi vì một dãy con chỉ có một vị trí kết thúc duy nhất
*/


// ------------------------------------------------------------------------------------------
//! 1h5

//? cho mảng gồm N số nguyên và số nguyên S
//? nhiệm vụ là đếm xem có bao nhiêu mảng con các phần tử liên tiếp 
//? trong mảng mà "tổng ít nhất >= S"


void main9() {
    int n, s;
    cin >> n >> s;
    int a[n];
    for (int &x : a) cin >> x;
    
    int l = 0;
    long long sum = 0;
    long long res = 0;

    for (int r = 0; r < n; r++) {
        sum += a[r];

        while (sum >= s) { //khi dãy l->r có tổng >= S
            // công thức thực sự đoạn đó là: ((n-1)-r) + 1 -> n+(-1)+(-r)+1 -> n-r
            res += n - r; //* các dãy từ l và kết thúc tại r, r+1, r+2, r+n-1 đến cuối dãy đều có tổng >= S
            sum -= a[l];
            ++l;
        }
    }
    cout << res << endl;
}


// ------------------------------------------------------------------------------------------
//! 1h14

//? cho mảng gồm N số nguyên và số nguyên K
//? nhiệm vụ là đếm xem có bao nhiêu mảng con các phần tử liên tiếp trong mảng
//? mà số lượng phần tử khác nhau trong mảng con này ko vượt quá K

/*
11 3
5 4 4 5 4 4 2 1 5 2 4
*/

void main10() {
    int n, s; 
    cin >> n >> s;
    int a[n];
    for (int &x : a) cin >> x;
    int l = 0;

    long long res = 0;
    map<int, int> mp;

    for (int r = 0; r < n; r++) {
        mp[a[r]]++;

        //khi số lượng pt khác nhau > s (thu hẹp mép trái)
        while(mp.size() > s) { 
            mp[a[l]]--; //giảm tần suất left
            if (mp[a[l]] == 0) mp.erase(a[l]); //xóa pt left đó
            ++l;
        }

        res += r - l + 1; //giống bài tính SUM ko vượt quá S, nhưng đây là mp.size()
    }
    cout << res << endl;
}


// ------------------------------------------------------------------------------------------
//! 1h23

/*
? cho mảng gồm N số nguyên và số nguyên K
? nhiệm vụ đếm xem có bao nhiêu mảng con các phần tử liên tiếp trong mảng
? mà độ chênh lệch giữa các phần tử lớn nhất và phần tử nhỏ nhất 
? trong mảng con đó ko vượt quá K

& input:
10 1
2 3 1 3 1 4 1 3 1 2
*/

void main11() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int &x : a) cin >> x;
    int l = 0;

    long long res = 0;
    multiset<int> ms;

    for (int r = 0; r < n; r++) {
        ms.insert(a[r]);

        while(ms.size() >= 1 && (*ms.rbegin() - *ms.begin() > k)) { //pt (lớn nhất - nhỏ nhất) trong set
            auto it = ms.find(a[l]); //xóa left
            ms.erase(it);
            ++l;
        }

        res += r - l + 1;
    }
    cout << res << endl;
}

// ------------------------------------------------------------------------------------------
//! 1h27

//? bài toán two sum
//? cho mảng gồm N phần tử và số nguyên K
//? hãy kiểm tra xem phần trong mảng có 2 phần tử A[i], A[j] với i khác j và A[i] + A[j] = K hay ko?

/*
5 28
2 1 10 5 9
*/

//* giải bằng cách 2 con trỏ
void main12() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int &x : a) cin >> x;
    
    sort(a, a+n); //phải sort tăng dần

    int l = 0, r = n-1;
    while(l < r) {
        if (a[l] + a[r] == k) {
            cout << "YES" << endl;
            return;
        }
        else if (a[l] + a[r] < k) ++l; //nếu cộng lại bé hơn k, thì vẫn giữ r bên lớn nhất và tăng l lên
        else --r; //ngược lại cái trên
    }
    cout << "NO" << endl;
}


// ------------------------------------------------------------------------------------------
//! 1h34

//? Cho mảng gồm N phần tử và số nguyên K, 
//? hãy kiểm tra xem trong mảng có 3 phần tử A[i], A[j], A[k] với i, j, k khác nhau 
//? và A[i] + A[j] + A[k] = K hay không ?

void main13() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int &x : a) cin >> x;

    sort(a, a+n);

    // cố định phần tử thứ nhất là i
    for (int i = 0; i < n - 2; i++) { // n-2 mà ko phải là i<n vì để 2 vị trí cho j, k
        int l = i + 1, r = n - 1;

        while(l < r) {
            int sum = a[i] + a[l] + a[r];
            if (sum == k) { //j, k xuất phát sau i, tìm k-i
                cout << "YES" << endl;
            } 
            else if (sum < k) ++l;
            else --r;
        }
    }
    cout << "NO" << endl;
}


// ------------------------------------------------------------------------------------------
//? Cho mảng A[] gồm N phần tử và số nguyên K, 
//? hãy kiểm tra xem trong mảng có 3 phần tử A[i], A[j], A[k], A[I] với i, j, k, I khác nhau 
//? và A[i] + A[j] + A[k] + A[I] = K hay ko?


void main14() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int &x : a) cin >> x;

    sort(a, a + n);

    for (int i = 0; i < n - 3; i++) { // for i cố định phần tử thứ nhất
        for (int j = i + 1; j < n - 2; j++) { // for j cố định phần tử thứ hai
            int l = j + 1, r = n - 1;

            while (l < r) { //tìm phần tử thứ ba và tư
                int sum = a[i] + a[j] + a[l] + a[r];
                if (sum == k) {
                    cout << "YES";
                    return;
                }
                else if (sum < k) ++l;
                else --r;
            }
        }
    }
    cout << "NO";
}


// ------------------------------------------------------------------------------------------
//! 1h37

//? cho một chuỗi S chỉ bao gồm kí tự 2 và 8
//? hãy tìm dãy con liên tiếp có độ dài lớn nhất 
//? mà trong đó chứa nhiều nhất X kí tự 2 và Y kí tự 8

/*
8228282888
3 3
*/

int main() {
    string s; cin >> s;
    int x, y; cin >> x >> y;

    int l = 0;
    int dem2 = 0, dem8 = 0;
    int ans = 0;

    for (int r = 0; r < s.size(); r++) {
        if (s[r] == '2') dem2++;
        else dem8++;

        while (dem2 > x || dem8 > y) {
            if (s[l] == '2') dem2--;
            else dem8--;
            l++;
        }

        ans = max(ans, r-l+1);
    }
    cout << ans << endl;
}


