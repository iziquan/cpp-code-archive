#include <bits/stdc++.h>
using namespace std;

//! b8


//? tìm vị trí x đầu tiên
void main1() {
    vector<int> a = {1, 2, 2, 2, 4, 5, 7};

    int x = 2;
    auto it = lower_bound(a.begin(), a.end(), x); // >= x

    if (*it != x) {
        cout << "Not Found" << endl;
    } else {
        cout << (it - a.begin()) << endl;
    }
}


// --------------------------------------------------------------------------------
//? cho mảng a gồm n phần tử và số nguyên dương
//? hãy đếm số lượng cặp ai, aj (i != j) có tổng bằng k
// giống bài lea_9

/*
4 4
2 2 2 2
*/

//? cách lỏ
void main2() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int &x : a) cin >> x;

    int cnt = 0;
    sort(a, a+n);

    for (int i = 0; i < n-1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] + a[j] == k) {
                while(a[i] + a[j] == k) {
                    cnt++;
                    j++;
                }
                break;
            }
        }
    }
    cout << cnt << endl;
}


//? cách khôn
void main3() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int &x : a) cin >> x;

    sort(a, a+n);

    long long ans = 0;

    for (int i = 0; i < n; i++) {
        //xét a[i] tìm phần còn lại, k-a[i]
        auto it1 = lower_bound(a+i+1, a+n, k-a[i]); //+1 để xét sau i
        auto it2 = upper_bound(a+i+1, a+n, k-a[i]);
        ans += it2 - it1;
    }

    cout << ans << endl;
}


// --------------------------------------------------------------------------------
//! 43

//? cho mảng a gồm n phần tử và số nguyên dương
//? hãy đếm số lượng cặp ai, aj (i != j) có tổng NHỎ hơn k


//? cách 1
/*
1 2 3 4 5
k = 7

theo ct đếm số pt từ l+1->r là: "r-(l+1)+1"  (Cộng 1 vì tính cả vị trí cuối)
vd 1 + 5 = 6 < 7    (thỏa dk l + r)
thì r - l = 4 cặp (số pt đó ghép với l ra số cặp)

vì đã sort tăng dần, nên từ l+1 -> r đều có tổng nhỏ hơn k
(1, 2)
(1, 3)
(1, 4)
(1, 5)

kiểu ta cố định a[l] và chỉ đếm các phần tử nằm phía sau nó
Sau đó l tăng lên, ko bao giờ quay lại vị trí cũ
*/
void main4() {
    int n, k;
    cin >> n >> k;

    int a[n];
    for (int &x : a) cin >> x;

    sort(a, a + n);

    int l = 0, r = n - 1;
    long long cnt = 0;

    while (l < r) {
        if (a[l] + a[r] < k) {
            cnt += r - l; //đếm số pt l+1 -> r
            l++; //nhảy qua vòng tiếp theo
        } else {
            r--; //nghĩa là cặp đó vượt quá dk
        }
    }

    cout << cnt;
}


//? cách 2
void main5() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int &x : a) cin >> x;

    sort(a, a+n);

    long long ans = 0;

    for (int i = 0; i < n; i++) {
        auto it = lower_bound(a+i+1, a+n, k-a[i]); //tìm ra vị trí đầu tiên >= x
        ans += it - (a+i+1); //đếm số pt từ i+1 -> trước it
    }
    cout << ans << endl;
}


// --------------------------------------------------------------------------------
//! 51

//? cho mảng a gồm n phần tử và số nguyên dương k
//? đếm số lượng cặp ai, aj (i != j) có tổng LỚN hơn k

/*
4 5
2 3 4 5
*/

void main6() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int &x : a) cin >> x;

    sort(a, a+n);

    long long ans = 0;

    for (int i = 0; i < n; i++) {
        auto it = upper_bound(a+i+1, a+n, k-a[i]); //tìm vị trí đầu tiên > x
        ans += a+n - it; //trừ index ra số pt cũng là số cặp với đầu là a[i], kiểu (a+n-1) - it + 1
    }
    cout << ans << endl;    
}


// --------------------------------------------------------------------------------
//! 55

/*
? cho mảng A gồm n phần tử, với mỗi vị trí i (0 <= i <= n)
? hãy tìm giá trị nhỏ nhất trong mảng A mà nghiêm ngặt lớn hơn A[i]
? nếu ko tồn tại phần tử nào lớn hơn A[i] thì in ra '_'

có thể hiểu là tìm tất cả các số trong mảng thỏa dk > a[i]
nếu ko có thì in ra _
nếu có thì lấy số nhỏ nhất trong tập (tập các số > a[i]) để in ra

*cách giải
    {13,6,7,12} mảng gốc
1) sort mảng
    6 7 12 13
2) tìm các số lớn hơn a[i]
    tại a[0] = 13 -> ko có số nào lớn hơn nên in ra '_'
    tại a[1] = 6 -> có {7,12,13} lớn hơn, chọn số nhỏ nhất trong tập đó in ra là '7'
        vì mảng đã sort nên dùng upper_bound sẽ ra đc pt lớn hơn a[i] và nhỏ nhất trong 7,12,13}
    ...

& input:
4
13 6 7 12

& output:
_ 7 12 13
*/

void main7() {
    int n; cin >> n;

    int a[n], b[n];

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        b[i] = a[i]; //clone vào mảng b
    }

    sort(b, b + n);

    for (int i = 0; i < n; ++i) {
        int* it = upper_bound(b, b + n, a[i]); //tìm phần từ lớn hơn a[i]

        if (it == b+n) { //nếu ko có
            cout << "_";
        } else {
            cout << *it;
        }

        if (i < n - 1) {
            cout << " ";
        }
    }
}


// --------------------------------------------------------------------------------
//! 1h12

/*
? Kirito có sức mạnh ban đầu là S và cần tiêu diệt n con rồng
? mỗi con rồng thứ i có sức mạnh là Xi
? và lượng sức mạnh cộng thêm khi bị hạ gục con rồng là Yi
? hãy xác định xem có tồn tại thứ tự giúp Kirito hạ gục toàn bộ n con rồng ko?

? quy tắc:
chỉ thắng nếu sức mạnh hiện tại lớn hơn sức mạnh con rồng (S > Xi), khi thắng sức mạnh tăng lên: S += Yi
nếu S <= Xi thì Kirito thua và chet
được quyền chọn thứ tự đánh rồng tùy ý

& input:
n = 2, S = 2
rồng 1 x = 1, y = 99
rồng 2 x = 100, y = 0

2 2
1 99
100 0
*/

void main8() {
    int n;
    long long s;
    cin >> n >> s;

    // lưu danh sách rồng: first là sức mạnh xi, second là sức mạnh cộng thêm yi
    vector<pair<int, int>> dragons(n);
    for (int i = 0; i < n; i++) {
        cin >> dragons[i].first >> dragons[i].second;
    }

    // sort rồng theo thứ tự sức mạnh xi tăng dần
    // mặc định sort vector<pair> sẽ ưu tiên so sánh phần tử first
    sort(dragons.begin(), dragons.end());

    // duyệt từng rồng theo sức mạnh đã sort
    for (int i = 0; i < n; i++) {
        if (s <= dragons[i].first) { // gặp rồng có sức mạnh lơn hơn, nên bị thua ngay
            cout << "NO" << endl;
            //! return 0;
        }
        // thắng thì cộng thêm sức mạnh vào Kirito
        s += dragons[i].second;
    }
    cout << "YES" << endl; //nghĩa là đánh bại hết rồng
}



// --------------------------------------------------------------------------------
//! 1h18

/*
* thuật toán chính của dạng bài này
kiểm tra xem độ chênh lệch |x-y| có nằm trong khoảng cho phép ko?
nếu chênh lệch vượt quá khoảng đó:
    vì mảng được sort tăng dần, nên giá trị chí có thể tăng lên chứ ko giảm đi
    do đó bên nào có số đang quá nhỏ thì tăng chỉ số lên (++i hoặc ++j)
    việc lấy số lớn hơn tiếp theo sẽ kéo giá trị của nó
        lại gần với số lớn hơn còn lại, từ đó thu hẹp được khoảng chênh lệch để tìm cơ hội ghép cặp mới

*/

/*
? cho n bạn nam với kỹ năng nhảy a1, a2,..., an và m bạn nữ với kỹ năng nhảy b1, b2,..., bm
? dk ghép cặp là một nam một nữ chỉ ghép đc khi có độ chêch lệch ko quá 1 (|ai-bj| <= 1)
? hãy tìm số lượng cặp nam-nữ tối đa có thể ghép được

& input:
4 5
1 4 6 2
5 1 5 7 9
*/

void main9() {
    int n, m;
    cin >> n >> m;
    int a[n], b[m];

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    for (int j = 0; j < m; ++j) {
        cin >> b[j];
    }

    // sort để ưu tiên ghép cặp những bạn có kỹ năng thấp với nhau trước
    sort(a, a + n);
    sort(b, b + m);

    int i = 0, j = 0;
    int cnt = 0;

    while (i < n && j < m) {
        if (abs(a[i] - b[j]) <= 1) {
            ++cnt;
            ++i;
            ++j;
        } else if (a[i] < b[j]) {
            // bỏ bên nhỏ sẽ giúp độ chênh lệch nhỏ lại
            ++i; // bỏ qua bạn nam này, tìm bạn nam khác có kỹ năng cao hơn
        } else {
            ++j; // bỏ qua bạn nữ này, tìm bạn nữ khác có kỹ năng cao hơn
        }
    }
    cout << cnt << endl;
}


// --------------------------------------------------------------------------------
//! 1h21

/*
? có n người đăng ký với diện tích căn hộ mong muốn là a1, a2,...,an
? m căn hộ hiện có với diện tích lần lượt là b1,b2,...,bm
? độ chênh lệch cho phép k

? dk nhận nhà là một người mong muốn diện tích X, sẽ đồng ý căn hộ diện tích Y
? nếu (x-k <= y <= x+k) là |x-y| <= k, và mỗi căn hộ chỉ cho phép tối đa một người
? hãy tìm số lượng người tối đa có thể nhận được căn hộ phụ hợp

& input:
4 3 5
60 45 80 60
30 60 75
*/

void main10() {
    int n, m, k;
    cin >> n >> m >> k;
    int a[n], b[m];

    for (int i = 0; i < n; ++i) {
        cin >> a[i]; //x diện tích mong muốn
    }

    for (int j = 0; j < m; ++j) {
        cin >> b[j]; //y diện tích căn hộ hiện có
    }

    sort(a, a + n);
    sort(b, b + m);

    int i = 0, j = 0;
    int cnt = 0;

    while (i < n && j < m) {
        if (abs(a[i] - b[j]) <= k) { //* trong khoảng ok (x-k <= y && x+k >= y)
            ++cnt;
            ++i;
            ++j;
        } else if (b[j] < a[i] - k) { 
            //* ngoài khoảng đó là (x-k > y)
            ++j; //căn hộ nhỏ hơn mong muốn, skip qua căn hộ này
        } else { 
            //* ngoài khoảng đó là (x+k < y)
            ++i; //căn hộ to hơn..., skip người này
        }
    }
    cout << cnt << endl;    
}


// --------------------------------------------------------------------------------
//! 1h25

/*
? tìm số lượng thuyền gondola tối thiểu để chở hết n đứa trẻ
? quy tắc: mỗi thuyền chỉ chở tối đa 1 hoặc 2 đứa trẻ
? và tổng cân nặng của trẻ trên mỗi thuyền ko đc vượt quá X

& input:
4 10
7 2 3 9
*/

void main11() {
    int n, x;
    cin >> n >> x;

    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a, a+n);

    int l = 0, r = n-1;
    int ans = 0;

    while (l <= r) { //trường hợp l=r xảy ra khi chỉ còn lại 1 đứa trẻ cuối cùng
        if (l < r && a[l] + a[r] <= x) {
            l++; 
            r--;
            ans++;
        } else {
            r--; //tổng lớn hơn x, giảm r
            ans++;
        }
    }
    cout << ans << endl;
}


// --------------------------------------------------------------------------------
//! 1h31

/*
? Có n vé xem hòa nhạc với các mức giá cho trước và m khách hàng lần lượt đến
? mỗi khách hàng đưa ra mức giá tối đa Ti mà họ sẵn sàng trả
? khách sẽ nhận được vé có mức giá lớn nhất thể, nhưng ko vượt quá Ti (giá vé <= Ti và gần Ti nhất)

? vé sau khi mua sẽ bị loại (ko thể mua lại)
? nếu ko có vé nào có giá <= Ti, khách hàng ko mua đc vé và ghi nhạn kết quả là -1

? in ra giá vé mà mỗi khách hàng mua đc (hoặc -1 nếu ko mua đc vé nào)

& input:
- dòng 1: n số vé và m số khách
- dòng 2: n số nguyên là giá của từng vé
- dòng 3: m số nguyên là giá tối đa mỗi khách hàng sẵn sàng trả (theo đúng thứ tự của họ đến)

5 3
5 3 7 8 5
4 8 3
*/

void main12() {
    int n, m; 
    cin >> n >> m;
    multiset<int> ms; //dùng multiset sẽ tối ưu hơn vector khi xóa pt

    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        ms.insert(x);
    }

    // duyệt từng khách, và tìm vé
    for (int i = 0; i < m; i++) {
        int x; cin >> x;
        auto it = ms.upper_bound(x); //tìm pt đầu tiên > x
        
        if (it != ms.begin()) { 
            --it; // dịch trái ra đc vé lớn nhất và <= x
            cout << *it << endl;
            ms.erase(it); //xóa vé đó đi           
        } else {
            // trường hợp pt đầu mảng là lớn hơn x, 
            // tức là trả về tại begin() nên khi dịch sang trái ko có vé nào
            cout << "-1" << endl;
        }
    }
}

// --------------------------------------------------------------------------------
//! 1h39

/*
? tìm số lượng khách hàng cùng có mặt tại của hàng
? tại một thời điểm nhiều nhất là bao nhiêu?

& input:
- dòng 1: n số khách
- mỗi dòng gồm số a và b, tương ứng mốc thời gian đến và rời đi

3
5 8
2 4
3 9
*/

void main13() {
    int n; cin >> n;

    // lưu (mốc thời gian, sự kiện)
    // gán +1 khách đến, -1 rời đi
    vector<pair<int, int>> events;

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        events.push_back({a, 1}); //đến
        events.push_back({b, -1}); //đi
    }

    //sort các sự kiện theo mốc thời gian tăng dần
    sort(events.begin(), events.end());

    int current = 0;
    int maxCustomers = 0;

    //duyệt qua từng sự kiện để tính số người có mặt
    for (auto x : events) {
        current += x.second;

        if (current > maxCustomers) { //tìm thời điểm đông nhất
            maxCustomers = current;
        }
    }
    cout << maxCustomers << endl;
}


// --------------------------------------------------------------------------------
//! 1h45
// giống bài lea_9

/*
? có n bộ phim, mỗi bộ phim có thời gian bắt đầu a và kết thúc b
? có thể xem liên tiếp hai bộ phim, 
? nếu thời gian kết thúc của bộ phim trước <= thời gian bắt đầu bộ phim sau
? tìm số lượng phim tối đa mà có thể xem trọn vẹn toàn bộ

* cách giải là để xem nhiều phim nhất, mục tiêu là giải phóng thời gian càng sớm càng tốt 
* sau mỗi bộ phim để kịp xem các phim tiếp theo, do đó luôn ưu tiên chọn bộ phim có thời gian kết thúc sớm nhất

& input:
3
3 5
4 9
5 8
*/

bool cmp1(pair<int, int> a, pair<int, int> b) {
    return a.second < b.second; 
    //sắp xếp theo thời gian kết thúc tăng dần
}

int main() {
    int n; cin >> n;
    pair<int, int> a[n];

    for (int i = 0; i < n; i++) {
        // thời gian bắt đầu - kết thúc
        cin >> a[i].first >> a[i].second;
    } 

    sort(a, a+n, cmp1); //sort theo cmp1
    int ans = 0, endTime = 0;

    // duyệt từ 1, vì đã chọn bộ phim kia
    for (int i = 0; i < n; i++) {
        //check thời gian bắt đầu phim sau, có bị nằm trong khoảng thời điểm phim trước ko
        if (a[i].first >= endTime) {
            ++ans;
            endTime = a[i].second; //lưu thời điểm kết thúc của phim vừa chọn
        }
    }
    cout << ans << endl;
}

