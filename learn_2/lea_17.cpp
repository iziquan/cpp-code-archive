#include <bits/stdc++.h>
using namespace std;

//! b21 - phương pháp sinh

/*
*     <Xây dựng cấu hình đầu tiên>;
*     repeat
*         <Đưa ra cấu hình đang có>;
*         <Từ cấu hình đang có, sinh ra cấu hình tiếp theo nếu còn>;
*     until <hết cấu hình>;
*/



//* trong hệ nhị phân:
//* số 2^n - 1 = có dạng n bit 1​
//* vd: 2^8 - 1 = 11111111

//? Sinh(liệt kê) nhị phân có độ dài n

//& Cách 1:
int n, a[100], check;

//bắt đầu từ bit 0
void khoiTao() {
    for (int i = 1; i <= n; i++) {
        a[i] = 0; //đưa tất cả các bit về 0
    }
}

//tạo ra chuỗi nhị phân kế tiếp
void sinh() {
    int i = n; //& bắt đầu từ cuối mảng (do duyệt từ 1 nên ko cần n-1)

    //* thao tác cộng 1 trong nhị phân
    while (i >= 1 && a[i] == 1) { //chạy từ phải qua trái
        // hoạt động theo kiểu +1 lên
        // vd: 000 -> 001 (theo kiểu cộng nhị phân)
        // nếu a[i] == 1 thì nghĩa là 1+1=0 nhớ 1
        a[i] = 0;
        --i;
    }

    if (i == 0) { //nếu tất cả các bit toàn là 1 khi đã chạy hết (while chạy n lần i = 0)
        //đây là cấu hình cuối cùng
        check = 0; 
    } else { //nếu gặp bit 0, thì cho nó trả 1, vì vòng while trên đã đã làm (1 + 1 = 0 đang nhớ 1)
        a[i] = 1; 
    }
}

void main1() {
    cin >> n; //độ dài chuỗi nhị phân
    check = 1;

    khoiTao();
    while(check) {
        //in cấu hình hiện tại
        for (int i = 1; i <= n; i++) {
            cout << a[i];
        }
        cout << endl;

        //* sau khi in cấu hình hiện tại, tạo ra cấu hình tiếp theo
        sinh();
    }
}


//& Cách 2: bitmask
//giống bài "lea_16"

void main2() {
    cin >> n;

    for (int i = 0; i < pow(2, n); i++) { //* 2^n tập con
        for (int j = 0; j < n; j++) { //* n (số phần tử)
            if (i & (1 << j)) {
                cout << 1;
            } else {
                cout << 0;
            }
        }
        cout << endl;
    }
}


// ----------------------------------------------------------------------------------------------
//! 38

//? Cho xâu nhị phân S, hãy in ra xâu nhị phân kế tiếp của S
//? trường hợp S là xâu cuối cùng thì in ra xâu đầu tiên

/*
* vd: hoạt động

    110001111
    +       1
    ─────────
    110010000

chạy hết từ phải sang trái 
cái bit 1 thành 0, rồi gặp bit 0 thành 1
*/

void main3() {
    string s;
    cin >> s;

    int i = s.size() - 1; //bắt đầu từ chỉ số cuối

    while (i >= 0 && s[i] == '1') { //* khi gặp 0 thì dừng lại
        //thuật toán giống bài trên
        s[i] = '0'; 
        --i;
    }

    if (i != -1) { //* nếu gặp i là bit 0 thì thành 1 do (1+1=0 mượn 1)
        s[i] = '1';
    }

    cout << s << endl;
}


// ----------------------------------------------------------------------------------------------
//? Sinh ra các xâu chỉ bao gồm 2 kí tự 'A' và 'B' theo thứ tự từ điển giảm dần

int n2, a2[100], ok;

void khoiTao2() {
    for (int i = 1; i <= n2; i++) {
        a2[i] = 0;
    }
}

void sinh2() {
    int i = n2; //& bắt đầu từ cuối mảng (do duyệt từ 1 nên ko cần n-1)

    while (i >= 1 && a2[i] == 1) {
        //thuật toán giống bài đầu
        a2[i] = 0;
        --i;
    }

    if (i == 0) { //các bit đã chạy hết
        ok = 0;
    } else {
        a2[i] = 1; //nếu gặp bit 0
    }
}

void main4() {
    cin >> n2;
    khoiTao2();
    ok = 1;
    while (ok) {
        for (int i = 1; i <= n2; i++) {
            if (a2[i] == 1) {
                cout << 'A';
            } else {
                cout << 'B';
            }
        }
        cout << endl;
        sinh2();
    }
}


// ----------------------------------------------------------------------------------------------
//! 42

//? nhập vào 2 số nguyên N và K (1 <= K <= N <= 15)
//? Dòng 1: liệt kê các xâu nhị phân độ dài N có đúng K bit 1
// vd: N = 3, K = 2 các xâu có 2 bit 1 là 011, 101, 110
//? Dòng 2: liệt kê các xâu nhị phân có DUY NHẤT một cụm K bit 1 đứng liên tiếp
// vd: N = 3, K = 2 thì có 011, 110

int n3, k3, a3[100], ok3;

void khoiTao3() {
    for (int i = 1; i <= n3; i++) {
        a3[i] = 0;
    }
}

void sinh3() {
    int i = n3;

    while (i >= 1 && a3[i] == 1) {
        //thuật toán giống bài đầu
        a3[i] = 0;
        --i;
    }

    if (i == 0) { //các bit đã chạy hết
        ok3 = 0;
    } else {
        a3[i] = 1; //nếu gặp bit 0
    }
}

//* kiểm tra xâu có k bit 1 ko?
bool check3() {
    int cnt = 0;
    for (int i = 1; i <= n3; i++) {
        cnt += a3[i]; //chỉ cộng với số 1, vì 0 cộng vào thì tổng ko tăng
        //vd: 1 + 0 + 1 + 1 = 3 (k=3)
    }
    return cnt == k3;
}

//* kiểm tra xâu có đúng k bit 1 liên tiếp
bool check4() {
    int cnt = 0; //đếm xem có bao nhiêu cụm có đúng K số 1
    int dem = 0; //đếm số lượng 1 liên tiếp hiện tại

    for (int i = 1; i <= n3; i++) {
        if (a3[i] == 1) { //đếm bit 1
            ++dem;
        } else {
            //gặp số 0
            if (dem > k3) return false; //nếu số bit 1 nhiều hơn k thì loại
            if (dem == k3) ++cnt;
            dem = 0; //reset để đếm lại liên tiếp
        }
    }

    //* tránh trường hợp xâu kết thúc bằng 1
    //* thì vòng for không gặp 0 để chạy vào else
    if (dem > k3) return false;
    if (dem == k3) ++cnt;
    return cnt == 1; //để tránh trường hợp 11011 thì (dem = 2) nhưng lại có 4 bit 1
}


void main5() {
    cin >> n3 >> k3;

    //* yeu cau 1
    khoiTao3();
    ok3 = 1;
    while (ok3) {
        if (check3()) {
            for (int i = 1; i <= n3; i++) {
                cout << a3[i];
            }
            cout << " ";
        }
        sinh3();
    }

    cout << endl;

    //* yeu cau 2
    khoiTao3();
    ok3 = 1;
    while (ok3) {
        if (check4()) {
            for (int i = 1; i <= n3; i++) {
                cout << a3[i];
            }
            cout << " ";
        }
        sinh3();
    }
}


// ----------------------------------------------------------------------------------------------
//! b21 - 48

//? sinh tổ hợp chập K của N phần tử theo thứ tự tăng dần
//? cho các số từ 1 đến N, hãy chọn ra đúng K số, không lặp, và liệt kê tất cả các cách chọn.

/*
input: 5 3 (nghĩa từ 1-5 chọn ra 3 số)

output: là liệt kê các tập (ở đây có 10 tập con tính theo chập k của n)
1 2 3
1 2 4
1 2 5
1 3 4
1 3 5
1 4 5
2 3 4
2 3 5
2 4 5
3 4 5
*/

int n4, k4, a4[100], ok4;

void khoiTao4() {
    //khởi tạo tổ hợp đầu tiên luôn là (1 2 3 ... k)
    for (int i = 1; i <= k4; i++) {
        a4[i] = i;
    }
}

void sinh4() {
    int i = k4; //bắt đầu từ vị trí cuối cùng

    // n-k+i là giá trị lớn nhất, mà vị trí thứ i trong cấu hình cuối có thể đạt được ở vị trí đó
    // vd n = 5 và k = 3
    // số bé nhất 123 (khởi tạo)
    // số lớn nhất là 345 (bắt đầu từ vị trí i = 1 nên 5-3+1 = 3)
    // nên n-k+i tìm được số lớn nhất ở vị trí thứ i

    while (i >= 1 && a4[i] == n4 - k4 + i) { 
        --i; //nếu là số lớn nhất thì dịch sang phải trái, vì đã vị trí i đó đã tối đa
    }

    if (i == 0) {
        ok4 = 0; //cấu hình cuối cùng
    } else {
        //tạo ra tổ hợp kế tiếp sau khi while đã tìm được vị trí có thể tăng
        a4[i]++; //tăng vị trí có thể tăng lên 1 đơn vị


        // sắp xếp lại phần phía sau nhỏ nhất có thể
        // vì bao giờ số trước cx phải nhỏ hơn số sau

        // vd (i=2) thì 1<2<5 -> 1<3<4 (số trước luôn nhỏ hơn số sau)
        // để tránh từ 125 thành 135, mà bỏ qua số 134 kia
        // thì ngay tại vị trí đằng sau cái i, cứ số sau hơn số trước 1 đơn vị
        for (int j = i+1; j <= k4; j++) {
            a4[j] = a4[j-1] + 1;
        }
    }
}

void main6() {
    cin >> n4 >> k4;
    khoiTao4();
    ok4 = 1;

    while (ok4) {
        for (int i = 1; i <= k4; i++) {
            cout << a4[i] << " ";
        }
        cout << endl;
        sinh4();
    }
}


// ----------------------------------------------------------------------------------------------
//! 1h

//? thuận toán Next Permutation - tìm hoán vị kế tiếp
//? Hoán vị kế tiếp là hoán vị lớn hơn hoán vị hiện tại một cách nhỏ nhất có thể
//? sinh ra tất cả các hoán vị của 1, 2, ..., n theo thứ tự từ điển tăng dần

/*
? Cách tìm hoán vị kế tiếp
Với dãy a[1..n]:
    Từ phải sang trái, tìm vị trí i sao cho a[i] < a[i+1] (i: "Vị trí cần thay đổi")
    Từ phải sang trái, tìm j sao cho a[j] > a[i] (j: "Số phù hợp để đổi với trị trí i")
    Đổi chỗ a[i] và a[j]
    Đảo ngược đoạn từ i+1 đến n
*/

/*
? Ví dụ với các hoán vị của 123:
n = 3, và số hoán vị là 3!
    123 
    132 số sau lớn hơn, nhưng nhỏ nhất có thể
    213
    231
    312
    321

* giải thích:
ban đầu: 1 3 5 4 2

tìm vị trí i (a[i] < a[i+1])
. 1 3 5 4 2
.   ↑
.   i = 2

tìm j (lúc này có 5, 4 có thể swap đc vì a[j] > a[i])
chọn j = 4 vì là nhỏ nhất, lớn hơn a[i]
1 4 2 3 5 

thay vì là j = 5 sẽ ra hoán vị mới khá lớn:
1 5 3 4 2
*/

int n5, k5, a5[100], ok5;

void khoiTao5() {
    for (int i = 1; i <= n5; i++) {
        a5[i] = i; //hoán vị đầu tiên: 1 2 3 ... n
    }
}

void sinh5() {
    int i = n5 - 1; //& vì vị trí n ko có số đứng sau (áp chót)

    //* tìm vị trí i : a[i] < a[i+1]
    while (i >= 1 && a5[i] > a5[i+1]) {
        --i; //từ phải sang trái
    }

    if (i == 0) { //khi ko còn chỗ để thay đổi nx
        ok5 = 0; //cấu hình cuối cùng
    } else {
        //* tìm a[j] : (từ i + 1 đến n) > a[i] và nhỏ nhất có thể
        // là tìm phần tử bên phải vị trí i, để lớn hơn a[i] vừa tìm đc, nhưng phải nhỏ nhất có thể

        int j = n5; //& bắt đầu vị trí cuối
        while (a5[i] > a5[j]) { //tìm số mà a[j] > a[i], là số nhỏ nhất và lớn hơn a[i]
            --j; //từ phải qua trái (vì sau i là đang giảm dần)
        }

        swap(a5[i], a5[j]);
        reverse(a5+i+1, a5+n5+1); //đảo vị trí sau i, để thành số nhỏ nhất
        //+1 thứ nhất: bắt đầu từ a5[i+1], vì ta muốn đảo phần phía sau i
        //+1 thứ hai: do mảng bắt đầu từ 1, cần trỏ đến pt cuối
    }
}

void main7() {
    cin >> n5;
    khoiTao5();
    ok5 = 1;

    while (ok5) {
        for (int i = 1; i <= n5; i++) {
            cout << a5[i]; //in ra cấu hình hiện tại
        }
        cout << endl;
        sinh5();
    }
}



//& Cách 2: dùng hàm có sẵn

void main8() {
    //* với chuỗi
    string s = "123";  
    do {
        cout << s << endl;
    } while (next_permutation(s.begin(), s.end()));

    cout << endl;

    //* với mảng
    int arr[3] = {1,2,3};
    do {
        for (int i = 0; i < 3; i++) {
            cout << arr[i];
        }
        cout << endl;
    } while (next_permutation(arr, arr+3));


    //? ngược lại thì có hàm prev_permutation() là hoán vị trước
}


// ----------------------------------------------------------------------------------------------
//! 1h26

//? sinh phân hoạch
//? là thuật toán sinh ra tất cả các cách phân một số nguyên thành tổng của các số nguyên dương

/* vd với 4
4
3 + 1
2 + 2
2 + 1 + 1
1 + 1 + 1 + 1
*/

int n6, a6[100], ok6, dem6;

void khoiTao6() {
    dem6 = 1;
    a6[1] = n6; //ban đầu lấy phân hoạch lớn nhất là n
}

void sinh6() {
    //bắt đầu từ số hạng cuối cùng
    int i = dem6;
    while (i >= 1 && a6[i] == 1) {
        --i; //tìm số khác 1 từ phải qua
    }

    if (i == 0) {
        ok6 = 0; //nếu toàn 1, thì là cấu hình cuối cùng
    } else {
        a6[i]--;
        
        int thieu = dem6 - i + 1; //tổng số thiếu, bằng cách tính số phần tử từ i đến dem6 (vì sau i là 1)
        //là phần các số 1 sau i, +1 do a[i]-- vùa giảm 1 đơn vị
        dem6 = i; //reset đếm

        //tính có bao nhiêu số a[i]
        int q = thieu / a6[i]; //Có thể lấy bao nhiêu số bằng a6[i] từ thieu.
        //tính còn dư bao nhiêu
        int r = thieu % a6[i]; //r là phần còn dư sau khi lấy q số a6[i].

        //thêm kết quả vào mảng
        if (q != 0) {
            for (int j = 1; j <= q; j++) {
                a6[++dem6] = a6[i]; //vừa tăng dem6, vừa dùng giá trị mới của dem6 làm vị trí cho a6[]
            }
        }
        if (r != 0) {
            a6[++dem6] = r;
        }
    }
}

void main9() {
    cin >> n6;

    khoiTao6();
    ok6 = 1;
    while (ok6) {
        for (int i = 1; i <= dem6; i++) {
            cout << a6[i] << ' ';
        }
        cout << endl;
        sinh6();
    }
}


//& Cách 2 - đệ quy quay lui

// int n;
// int a[100];

// void sinh(int pos, int conLai, int maxVal) {
//     if (conLai == 0) {
//         for (int i = 1; i < pos; i++)
//             cout << a[i] << " ";
//         cout << endl;
//         return;
//     }

//     for (int x = min(conLai, maxVal); x >= 1; x--) {
//         a[pos] = x;
//         sinh(pos + 1, conLai - x, x);
//     }
// }

// int main() {
//     cin >> n;

//     sinh(1, n, n);

//     return 0;
// }


// ----------------------------------------------------------------------------------------------
//! 1h40

//? chia n quả táo thành 2 tập hợp 
//? sao cho hiệu tổng khối lượng giữa 2 tập là nhỏ nhất có thể.

/*
vd: 5 quả táo và có khối lượng các quả là: 3, 2, 7, 4, 1
    Nhóm 1 lấy: 7 + 2 = 9
    Nhóm 2 lấy: 3 + 4 + 1 = 8
    Độ chênh lệch: |9 - 8| = 1 (thỏa yêu cầu nhỏ nhất)

Ý tưởng:
    với mỗi quả táo thì có 2 lựa chọn là cho vào nhóm 1 hoặc hoặc 2 
    có n quả -> mỗi quá có 2 lựa chọn -> tổng có 2^n cách chia

    bằng cách mã hóa 2^n trường đó thành 2^n chuỗi nhị phân
*/



/*
5
3 2 7 4 1
*/

void main10() {
    int n; cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int res = INT_MAX;

    //* dùng bitmask để thử tất cách chia n quả táo thành 2 nhóm
    for (int i = 0; i < pow(2, n); i++) {
        int sum1 = 0, sum2 = 0;

        for (int j = 0; j < n; j++) {
            if (i & (1 << j)) {
                //bit thứ j của số nhị phân i được bật
                sum1 += a[j]; //nếu bit 1 là nhóm 1
            } else {
                sum2 += a[j]; //bit 0 là nhóm 2
            }
        }
        
        res = min(res, abs(sum1 - sum2)); //tìm ra trường hợp nhỏ nhất
    }

    cout << res << endl;
}