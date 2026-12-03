#include <bits./stdc++.h>
using namespace std;

//! b9
// tìm max min với binary search


/*
? có n chiếc máy hoạt động đồng thời, máy thứ i mất Ki giây để hoàn thành một sản phẩm
? tìm thời gian "ngắn nhất" để tất cả các máy tạo ra được ít nhất t sản phẩm

& input:
- dòng 1: số máy - tổng số sp
- dòng 2: thời gian máy i, tạo đc 1 sp

3 7
3 2 5
*/

// check xem trong thời gian x, các máy có tạo ra đủ đk số sp ko
bool check1(int a[], int n, int t, int time) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        dem += time / a[i]; //trong x thời gian các máy tạo đc bao nhiêu sp
    }
    return dem >= t;
}

void main1() {
    int n, t;
    cin >> n >> t;
    int a[n];
    for (int &x : a) cin >> x;
    
    // right là lấy thời gian máy tạo ra 1 sp nhanh nhất * số sp tối thiểu = thời gian tối đa tạo cần thiết ra t sp
    // với lại đang tìm thời gian ngắn nhất nên dùng pt nhỏ nhất min_element...
    // left thời gian nhỏ nhất
    int left = 0, right = *(min_element(a, a+n)) * t;
    int ans = -1;

    // tìm thời gian x nhỏ nhất hợp lệ check1()
    while (left <= right) {
        int mid = (left + right) / 2;

        if (check1(a, n, t, mid)) {
            ans = mid;
            right = mid - 1;
            // vì thời gian tăng dần l->r, 
            // nên tìm tiếp bên trái xem thời gian có thể nhỏ hơn mid hiện tại ko
        } else {
            left = mid + 1; //nếu thời gian quá ít, ko tạo đủ số sp, thì tìm bên phải
        }
    }
    cout << ans << endl;
}


// ---------------------------------------------------------------------------------------------
//! 32

/*
? có n cái cây với chiều cao lần lượt là h1, h2,... hn 
? và cần thu thập tổng chiều dài gỗ tối thiểu L
? quy tắc cắt: cắt một đường ngang toàn bộ các cây ở độ cao cố định H
    những cây cao > H sẽ bị cắt phần ngọn phía trên, thu về đoạn gỗ dài hi - H
    những cây có chiều cao <= H thì giữ nguyên (ko thu đc gỗ)
? tìm độ cao H "lớn nhất" sao cho tổng chiều dài gỗ thu được từ các phần ngọn cắt ra tối thiểu L

& input:
- d1: N số cây - L tổng độ dài gỗ cần
- d2: chiều cao từng cây

4 10
10 15 12 13
*/

//check nếu cắt ở độ cao H, thì có thu đc số gỗ đủ đk ko
bool check2(int a[], int n, int l, int h) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > h) tong += a[i] - h;
    }
    return tong >= l;
}

void main2() {
    int n, l;
    cin >> n >> l;
    int a[n];
    for (int &x : a) cin >> x;
    int left = 0, right  = *max_element(a, a+n);
    int res = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        // tìm độ cao H lớn nhất
        if (check2(a, n, l, mid)) {
            res = mid;
            left = mid + 1; //tìm tiếp bên phải, tức là cắt cao lên
        } else {
            // nếu cắt cao quá thiếu gỗ, thì hạ độ cao xuống
            right = mid - 1;
        }
    }
    cout << res << endl;
}


// ---------------------------------------------------------------------------------------------
//! 57

/*
? bạn có 1 bản gốc duy nhất và cần in ra thêm n bản sao nữa
? có 2 máy photocopy hoạt động đồng thời:
    máy 1 mất x giây để hoàn thành 1 bản copy
    máy 2 mất y giây để hoàn thành 1 bản copy
? điều kiện hoạt động:
    ban đầu chỉ có 1 tờ gốc duy nhất,
        nghĩa là bắt buộc phải dùng máy nhanh hơn để in ra bản sao đầu tiên
    sau khi đã có từ 2 bản trở lên (bản gốc + các bản sao vừa tạo),
        cả hai máy mới có thể cùng hoạt động đồng thời để photo tiếp
? mục tiêu: tìm thời gian ngắn nhất (s) để tạo đủ n bản sao mới

& input: 
là n, x, y

5 1 2
*/

bool check3(int n, int x, int y, int time) {
    time -= min(x, y); //dành thời gian photo bản sao đầu tiên từ bản gốc
    return (time / x + time / y) >= n-1; //thời gian còn lại 2 máy cùng lúc hoạt động, và n-1 là 1 bản bản sao lúc đầu
}

void main3() {
    int n, x, y;
    cin >> n >> x >> y;
    int left = 0, right = min(x, y) * n; //cận right là máy nhanh hơn chạy đc ... thời gian để xong n
    int ans = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (check3(n, x, y, mid)) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    cout << ans << endl;
}


// ---------------------------------------------------------------------------------------------
//! 1h04

/*
? đầu vào: cho một mảng gồm n số nguyên dương và k
? thao tác: chia mảng ban đầu thành k mảng con liên tiếp (ko làm thay đổi thứ tự pt)
? mục tiêu: tìm cách chia sao cho tổng lớn nhất của một mảng con đạt giá trị "nhỏ nhất" có thể
? in ra một số nguyên duy nhất: tổng lớn nhất trong một mảng con theo cách chia tối ưu

có thể hiểu ra là in ra cái tổng X, và tổng các pt trong dãy con phải <= cái tổng X đó
tìm tổng X là "bé nhất" nhưng thỏa các đk
và cũng phải thỏa đk có số dãy con <= K

vd [1,2,9] k = 2

cách A: [1] và [2,9]
tổng     1       11
-> con số lớn nhất là 11

cách B: [1,2] và [9]
tổng      3       9 
-> con số lớn nhất là 9

vậy cách B tốt nhất, 9 là tổng X thỏa các dk và nhỏ nhất trong các cách

& input: 
5 3
2 4 7 3 5
*/

bool check4(int a[], int n, int k, int sum) {
    int dem = 0;
    int tong = 0;

    for (int i = 0; i < n; i++) {
        tong += a[i]; //nhét pt vào sao cho đầy cái tổng
        if (tong > sum) {
            ++dem; //đếm số dãy con, nếu tổng các pt vượt quá sum thì đã thành 1 dãy con
            tong = a[i]; //reset tổng, bắt đầu từ pt vừa cộng lố ở vòng trước để đem qua dãy mới
        }
    }
    ++dem; //cộng xong vòng for trên chạy xong, nhưng chưa tính dãy con cuối, nên +1 vào
    return dem <= k;
}

void main4() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // tổng(biến mid) càng lớn thì số mảng con tạo ra càng ít, và ngược lại

    // cận left là tổng tối thiểu để nhét đc 1 phần tử tạo thành 1 mảng con,
    // dùng max vì số lớn nhất trong mảng phải nhét đc vào ít nhất vào 1 mảng con (kiểu trường hợp ít nhất mỗi pt là 1 mảng con)

    // cận right là tổng lớn nhất, tổng các pt trong mảng
    int left = *max_element(a, a+n), right = accumulate(a, a+n, 0);
    int ans = -1;

    while (left <= right) {
        int mid = (left + right) / 2;
        // tìm X nhỏ nhất
        if (check4(a, n, k, mid)) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    cout << ans << endl;
}


// ---------------------------------------------------------------------------------------------
//! 1h22

/*
? có n thanh domino hình chữ nhật cùng kích thước a x b
? quy tắc xếp:
    xếp các thanh domino vào bảng hình vuông
    ko đc xoay thanh domino (chiều cao luôn theo trục dọc)
    ko bắt buộc xếp kín toàn bộ bảng hình vuông
? tìm chiều dài cạnh hình vuông "nhỏ nhất" có thể, sao cho chứa đc ít nhất n thanh domino

& input:
- a b n

2 3 10
*/

bool check5(int a, int b, int n, int side) {
    // số thanh xếp theo chiều ngang, dọc
    int ngang = side / a;
    int doc = side / b;

    // tổng số thanh xếp đc trong bảng hình vuông cạnh SIDE
    int dem = ngang * doc;
    return dem >= n;
}

void main5() {
    int a, b, n;
    cin >> a >> b >> n;

    int left = 0, right = max(a, b) * n;
    int ans = -1;

    // tìm cạnh hình vuông nhỏ nhất có thể
    while (left <= right) {
        int mid = (left + right) / 2;

        if (check5(a, b, n, mid)) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    cout << ans << endl;
}


// ---------------------------------------------------------------------------------------------
//! 1h26

/*
? có n sợi dây, bạn cần cắt thành k đoạn dây có cùng chiều dài từ chúng
? tìm chiều dài "tối đa" của các mảnh dây bạn có thể nhận được
? in ra chiều dài của mảnh dây dài nhất mà bạn có thể cắt với 6 số sau dấu phẩy

& input: 
- d1: n và k
- d2: chiều dài của sợi dây a[i]

4 11
802 743 457 539

& output:
200.500000
*/

// tìm len hợp lệ
bool check6(int a[], int n, int k, double len) {
    int dem = 0; //đếm số k đoạn cắt đc
    for (int i = 0; i < n; i++) {
        dem += (int)(a[i] / len); //cắt các sợi dây ban đầu, thành từng đoạn có độ dài len
    }
    return dem >= k;
}

void main6() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int &x : a) cin >> x;

    double left = 0, right = INT_MAX;
    double res = -1;

    // binary search số thực tìm giá trị lớn nhất thỏa đk
    // vì đây in ra double nên ko thể dùng mid + 1 hay mid - 1 như thông thường
    // như vậy sẽ bị nhảy đi một khoảng rất lớn so với độ chính xác cần tìm
    
    // và số thực ko có một điểm xác định để dừng đk left > right, nên dùng for để chủ động thu hẹp khoảng
    // khoảng tìm kiếm liên tục thu hẹp nhưng ko nhất thiết đạt đến một điểm kết thúc chính xác
    for (int i = 1; i <= 100; i++) {
        double mid = (left + right) / 2;

        // vì mid có thể chính là đáp nên giữ lại cận mid
        // vd check(5)=true nghĩa là đáp án có thể >= 5, vd: 5,5.5,5.125...
        // nếu dùng left = mid + 1, sẽ nhảy lên 6 và bỏ qua các số thập phân đó
        // với ở đây ko bt đáp án là bao nhiêu, hàm check() chỉ giúp xác định nên tìm về phía nào
        if (check6(a, n, k, mid)) {
            res = mid;
            left = mid; // tìm bên phải, chiều dài lớn hơn
        } else {
            right = mid;
        }
    }
    cout << fixed << setprecision(6) << res << endl;
}


// ---------------------------------------------------------------------------------------------
//! 1h35

/*
? cho một mảng gồm n số nguyên dương, nhiệm vụ là đếm số mảng con (dãy con các pt liên tiếp)
? mà có tổng bằng X, hãy in ra số lượng mảng con

& input: 
5 7
2 4 1 2 7
*/


//* cách giải bằng two pointers
void main7() {
    int n, s;
    cin >> n >> s;
    int a[n];
    for (int &x : a) cin >> x;

    int l = 0;
    long long sum = 0;
    long long res = 0;

    for (int r = 0; r < n; r++) {
        sum += a[r];

        while (sum > s) {
            sum -= a[l];
            ++l;
        }

        if (sum == s) {
            res++;
        }
    }
    cout << res << endl;
}


//* cách 2
void main8() {
    int n, x; 
    cin >> n >> x;
    int a[n];
    for (int &k : a) cin >> k;

    int tong = 0;
    map<int, int> mp;
    int ans = 0;

    for (int i = 0; i < n; i++) {
        tong += a[i]; //cộng dồn
        
        // trường hợp đoạn con bắt đầu ngay pt đầu tiên, từ a[0]->a[i] = x (chỉ ra 1 lần)
        if (tong == x) ++ans;

        // trường hợp khác, đoạn con từ vị trị j>0->i
        // vd tìm tổng 5, đoạn có từ 0->i tổng 22, thì tìm đoạn 22-5=17 có tổng là 17, 
        // nghĩa là sau 17 thì đoạn còn lại đó là đc 1 dãy con có tổng bằng 5
        if (mp.count(tong - x)) ++ans; 

        mp[tong] = 1; //đánh dấu tổng hiện tại, để dùng cho các bước vòng sau
    }
    cout << ans << endl;
}


// ---------------------------------------------------------------------------------------------
//! 1h44

/*
* giống bài trên nhưng trường hợp có số ÂM
? cho một mảng gồm n số nguyên, nhiệm vụ là đếm số mảng con (dãy con các phần tử liên tiếp)
? có tổng bằng X, in ra số mảng con
*/

int main() {
    int n, x; 
    cin >> n >> x;
    int a[n];
    for (int &k : a) cin >> k;

    int tong = 0;
    map<int, int> mp;
    int ans = 0;

    for (int i = 0; i < n; i++) {
        tong += a[i]; //cộng dồn
        
        if (tong == x) ++ans;
        if (mp.count(tong - x)) ans += mp[tong - x]; //cộng số lần của trường hợp đó

        mp[tong]++; //đánh dấu xuất hiện bao nhiêu lần
    }
    cout << ans << endl;    
}



