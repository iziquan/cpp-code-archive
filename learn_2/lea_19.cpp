#include <bits/stdc++.h>
using namespace std;

//! b23


//* fact: với mọi số nguyên dương n = 1 hoặc n ≥ 4, luôn luôn tồn tại ít nhất một cách
//* đặt n quân hậu lên bàn cờ n X n sao cho không có hai quân nào ăn nhau.


//? N-Queens - cho một bàn cờ vua n*n và có n quân hậu
//? đếm số cách đặt n số quân hậu này lên bàn cờ sao cho với 2 quân hậu bất kì
//? chúng ko "ăn" nhau

// quân hậu có thể duy chuyển ngang dọc chéo và ko giới hạn ô
// suy ra cần thỏa dk là ko có 2 quân hậu cùng hàng, hoặc cùng cột, hoặc cùng đường chéo(xuôi&ngược)


//& khi khai báo global sẽ tự gán giá trị = 0
int n1, col[100], d1[1000], d2[1000], res1; //lưu vị trí d1 đường chéo xuôi, d2 chéo ngược, res đếm số quân hậu



//*in ra ma trận các cách cho trực quan
int X[1001]; //lưu vị trí quân hậu

void inkq() {
    int a1[101][101];
    memset(a1, 0, sizeof(a1));

    for (int i = 1; i <= n1; i++) {
        a1[i][X[i]] = 1;
    }

    for (int i = 1; i <= n1; i++) {
        for (int j = 1; j <= n1; j++) {
            cout << a1[i][j];
        }
        cout << endl;
    }
}


// i-j+n và i+j-1 là công thức xác định thứ tự của các đường chéo xuôi và ngược trong hình vuông
// ở tại tọa độ (i, j) bất kì trong ma trận vuông


void try1(int i) {
    for (int j = 1; j <= n1; j++) {
        // nếu cột và đường chéo = 0 thì ô đó đang trống, !0 = true thì đặt vào
        if (!col[j] && !d1[i-j+n1] && !d2[i+j-1]) { //check nếu 3 dk thỏa mãn thì có thể đặt quân hậu tại vị trí ô đang xét
            col[j] = d1[i-j+n1] = d2[i+j-1] = 1; //đánh dấu cột, đường chéo đó để đặt quân hậu tại đó

            X[i] = j; //lưu vị trị hàng i đã đặt quân cờ ở cột j

            if (i == n1) { //nếu đến hàng cuối cùng
                ++res1;
                
                inkq();
                cout << endl;
            } else {
                try1(i+1); // i là hàng và chỉ đặt đúng 1 quân hậu vào mỗi hàng (là vừa chọn được 1 vị trí là lập tức nhảy sang hàng khác)
                //vì thế nên chỉ cần kiểm tra 3 đk trên có thỏa ko để đặt quân hậu vào
            }

            col[j] = d1[i-j+n1] = d2[i+j-1] = 0; //* backtrack
        }
    }
}

void main1() {
    cin >> n1;
    res1 = 0;
    try1(1);
    cout << res1 << endl;
}


// ----------------------------------------------------------------------------------------------
//! 28

//? N-Queens 2 - cho một bàn cơ 8x8
//? ko có 2 quân hậu nào ăn nhau (ko cùng hàng, cùng cột hay cùng đường chéo)
//? Tìm cách đặt 8 quân hậu không ăn nhau sao cho tổng giá trị các ô chứa hậu là lớn nhất.

/*
12 29 80 91 56 46 97 13
54 88 27 84 85 9 32 77
48 80 88 74 30 77 38 98
6 82 20 95 7 86 12 43
100 82 15 7 95 9 5 84
51 40 65 98 86 38 30 63
96 78 98 76 33 11 2 58
33 51 35 68 62 87 67 39

output: 653
(80 + 85 + 98 + 95 + 100 + 30 + 78 + 87 = 653)

những ô đặt quân hậu ra kết quả lớn nhất
. . Q . . . . .
. . . . Q . . .
. . . . . . . Q
. . . Q . . . .
Q . . . . . . .
. . . . . . Q .
. Q . . . . . .
. . . . . Q . .
*/


int n2, a2[9][9], col2[25], d1_2[50], d2_2[50];
int res2 = 0, ans2 = 0;


void try2(int i) {
    for (int j = 1; j <= n2; j++) {
        if (!col2[j] && !d1_2[i-j+n2] && !d2_2[i+j-1]) {
            col2[j] = d1_2[i-j+n2] = d2_2[i+j-1] = 1;

            res2 += a2[i][j]; // cộng điểm vào res2 mỗi khi đặt một quân hậu (i,j)

            if (i == n2) { //cấu hình cuối cùng
                ans2 = max(ans2, res2); //tìm trường hợp lớn nhất
            } else {
                try2(i+1);
            }

            //*backtrack
            col2[j] = d1_2[i-j+n2] = d2_2[i+j-1] = 0; 
            res2 -= a2[i][j]; //trừ điểm đã cộng trước đó
        }
    }    
}


void main2() {
    n2 = 8;

    for (int i = 1; i <= 8; i++) {
        for (int j = 1; j <= 8; j++) {
            cin >> a2[i][j];
        }
    }

    try2(1);
    cout << ans2 << endl;
}


// ----------------------------------------------------------------------------------------------
//! 43

//? chọn các số nguyên dương từ 1 đến n, thành tập {1,2,3,...,n}
//? có k phần tử và tổng k phần tử phải bằng s
//? các hoán vị {6,8,9} và {9,6,8} chỉ đc tính là 1 tập duy nhất

/*
* vd1: n = 9, k = 3, s = 23
có các số có thể chọn trong {1,2,3,4,5,6,7,8,9}
cần chọn 3 số phân biệt sao cho tổng = 23

kết quả: in ra là 1 vì chỉ có duy nhất {6,8,9} thỏa đk = 23
*/

/* 
* vd2: với n = 4, k = 2, s = 5
                            Backtrack(sum = 0, cnt = 0, pos = 1)
                    /                 |                 \                    \
                (j = 1)            (j = 2)            (j = 3)              (j = 4)
                /                     |                    \                    \
        Backtrack(1,1,2)          Backtrack(2,1,3)     Backtrack(3,1,4)   Backtrack(4,1,5)
        /      |       \              /       \             |             (dừng: pos > n)
    (j=2)    (j=3)    (j=4)        (j=3)   (j=4: loại)  (j=4: loại)
    /          |         \            |     (2+4 > 5)   (3+4 > 5)
Backtrack   Backtrack  Backtrack   Backtrack
(3,2,3)     (4,2,4)    (5,2,5)     (5,2,4)
    |          |          |           |
(loại do    (loại do   [Thỏa mãn]  [Thỏa mãn]
sum != 5)   sum != 5)  ++res (1,4) ++res (2,3)
*/

int n3, k3, s3, res3;

void backtrack(int sum, int cnt, int pos) {
    if (sum == s3 && cnt == k3) { //cấu hình cuối cùng
        ++res3;
        return; //quay về
    }

    for (int j = pos; j <= n3; j++) {
        if (sum + j <= s3) { //thuật toán nhánh cận (cắt bớt nhánh thừa ko thỏa)
            //biến pos dùng để chỉ định giá trị nhỏ nhất có thể chọn ở bước tiếp theo
            //để đảm bảo các số trong tập theo thứ tự tăng dần 1->n (vd khi chọn 6, thì bước tiếp chỉ chọn đc 7,8,9...)
            backtrack(sum + j, cnt + 1, j + 1);
        }
    }
}

void main3() {
    cin >> n3 >> k3 >> s3;
    res3 = 0;
    backtrack(0, 0, 1); //xét từ pos = 1 là từ 1->n
    cout << res3;
}


// ----------------------------------------------------------------------------------------------
//! 1h37

//? tìm các dãy con của mảng A gồm N các số nguyên dương phân biệt, sao cho có tổng các phần tử = S
//? in ra -1 nếu ko có dãy nào có tổng = S

//* gần giống bài trên

/*
10 26
12 11 9 19 6 8 14 7 5 13
*/

int a4[1001], x4[1001], s4, n4;
bool found = false;

void backtrack4(int sum, int cnt, int pos) {
    if (sum == s4) {
        found = true; //đánh dấu đã tìm thấy
        cout << "[";
        for (int j = 0; j < cnt; j++) {
            cout << x4[j];
            if (j != cnt - 1) cout << " ";
        }
        cout << "]" << endl;
        return;
    }

    // thử lần lượt các phần tử từ vị trí pos trở đi, 
    // chọn một phần tử vào x4[i], rồi đệ quy để chọn phần tử tiếp theo.
    for (int j = pos; j < n4; ++j) { 
        if (sum + a4[j] <= s4) {
            x4[cnt] = a4[j]; //lưu phần tử vào vị trí thứ cnt của mảng x4
            backtrack4(sum + a4[j], cnt + 1, j + 1);
        }
    }
}

void main4() {
    cin >> n4 >> s4;
    for (int i = 0; i < n4; i++) {
        cin >> a4[i];
    }

    sort(a4, a4 + n4);
    backtrack4(0, 0, 0);

    if (!found)
        cout << -1 << endl;
}


// ----------------------------------------------------------------------------------------------
//? Chọn một tập hợp các tờ tiền sao cho tổng mệnh giá đúng bằng S
//? và số lượng tờ tiền phải dùng là ít nhất (mỗi tờ chỉ dùng tối đa 1 lần)

//? Dòng 1: Hai số nguyên n (số lượng tờ tiền) và S (số tiền cần trả)
//? Dòng 2: n số nguyên biểu diễn mệnh giá các tờ tiền t[1], t[2], ..., t[n]
//? In ra số tờ tiền ít nhất cần dùng, nếu ko có cách chọn nào thì in ra -1

/*
6 20
5 10 8 7 12 3

các cách có thể chọn
12 + 8 = 20       → 2 tờ (ít nhất)
10 + 7 + 3 = 20   → 3 tờ
5 + 12 + 3 = 20   → 3 tờ
*/

int n5;
long long s5, t[100];

int ans5 = INT_MAX;

void backtrack5(long long sum, int cnt, int pos) {//biến pos có công dụng duyệt các vẫn tử sau nó
    //* Đã đủ S
    if (sum == s5) {
        ans5 = min(ans5, cnt); //lấy nhóm có ít tờ nhất
        return;
    }

    //* code chính
    for (int j = pos; j < n5; j++) {
        // Vì t đã sort giảm dần và các tờ tiền là số dương
        // nếu t[j] làm vượt S thì các tờ sau càng nhỏ,
        // nên vẫn có thể xét chúng.
        if (sum + t[j] <= s5) {
            backtrack5(sum + t[j], cnt + 1, j + 1);
        }
    }
}

void main5() {
    cin >> n5 >> s5;
    for (int i = 0; i < n5; i++) {
        cin >> t[i];
    }

    sort(t, t + n5, greater<long long>()); //sort giảm dần
    backtrack5(0, 0, 0);

    if (ans5 == INT_MAX) {
        cout << -1 << endl;
    } else {
        cout << ans5 << endl;
    }
}


// ----------------------------------------------------------------------------------------------
//? Dãy con tăng dần 
//? liệt kê các dãy con thỏa mãn dk có 2 phần tử trở lên
//? và các phần tử giữ nguyên thứ tự xuất hiện ban đầu trong mảng và có giá trị tăng dần

/*
7
4 8 6 7 3 5 2

output:
    4 8 
    4 6 
    4 6 7 
    4 7 
    4 5 
    6 7 
    3 5 
*/

int n6, a6[101], x6[101];
vector<string> v;

void backtrack6(int cnt, int pos) {
    if (cnt >= 2) {
        string res = "";
        for (int i = 0; i < cnt; i++) {
            res += to_string(x6[i]) + " ";
        }
        v.push_back(res); //lưu chuỗi res vào mảng
    }

    //chạy từ pos đến n
    for (int j = pos; j < n6; j++) {
        if (cnt == 0 || a6[j] > x6[cnt-1]) { //kiểm tra phần tử hiện tại có lớn hơn phần tử trước ko
            //và cnt == 0 để tránh truy cập ra ngoài mảng ở lần chạy đầu tiên
            x6[cnt] = a6[j]; //chọn phần tử

            backtrack6(cnt + 1, j + 1);
        }
    }
}

int main() {
    cin >> n6;
    for (int i = 0; i < n6; i++) {
        cin >> a6[i];
    }

    backtrack6(0, 0); //cnt 0 và pos 0
    
    for (string x : v) {
        cout << x << endl;
    }
}

/*
START: Gọi backtrack6(cnt=0, pos=0)
│
├── Chọn [4] (j=0, cnt=0) ──> (cnt=1, pos=1)
│   │
│   ├── Chọn [8] (j=1, cnt=1) ──> (cnt=2, pos=2)  ---> output: "4 8 "
│   │
│   ├── Chọn [6] (j=2, cnt=1) ──> (cnt=2, pos=3)  ---> output: "4 6 "
│   │   │
│   │   └── Chọn [7] (j=3, cnt=2) ──> (cnt=3, pos=4)  ---> output: "4 6 7 "
│   │
│   ├── Chọn [7] (j=3, cnt=1) ──> (cnt=2, pos=4)  ---> output: "4 7 "
│   │
│   └── Chọn [5] (j=5, cnt=1) ──> (cnt=2, pos=6)  ---> output: "4 5 "
│
├── Chọn [8] (j=1, cnt=0) ──> (cnt=1, pos=2)
│
├── Chọn [6] (j=2, cnt=0) ──> (cnt=1, pos=3)
│   │
│   └── Chọn [7] (j=3, cnt=1) ──> (cnt=2, pos=4)  ---> output: "6 7 "
│
├── Chọn [7] (j=3, cnt=0) ──> (cnt=1, pos=4)
│
├── Chọn [3] (j=4, cnt=0) ──> (cnt=1, pos=5)
│   │
│   └── Chọn [5] (j=5, cnt=1) ──> (cnt=2, pos=6)  ---> output: "3 5 "
│
├── Chọn [5] (j=5, cnt=0) ──> (cnt=1, pos=6)
│
└── Chọn [2] (j=6, cnt=0) ──> (cnt=1, pos=7)
*/