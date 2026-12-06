#include <bits/stdc++.h>
using namespace std;

//! b14 - giải thuật tham lam

/*
? Bài toán Luck Balance
? yêu cầu tìm tổng điểm may mắn tối đa mà Lena có thể đạt được 
? sau khi tham gia n cuộc thi sơ loại (điểm may mắn bắt đầu bằng 0)

? Quy tắc
? Mỗi cuộc thi i gồm hai thông số nguyên (L[i], T[i]):
    + L[i] (Lượng may mắn):
        nếu Lena thua, điểm may mắn tăng thêm +L[i]
        nếu thắng, điểm may mắn giảm đi -L[i]

    + T[i] (Độ quan trọng):
        bằng 1 nếu là cuộc thi quan trọng, bằng 0 nếu ko quan trọng

    Điều kiện giới hạn: 
        Lena được phép thua tối đa k cuộc thi quan trọng (T[i] = 1) 
        các cuộc thi ko quan trọng (T[i] = 0) có thể thua thoải mái 
        giá trị may mắn cuối cùng có thể là số âm

& Input: Số nguyên k và mảng 2 chiều contests kích thước nx2 chứa các cặp [L[i], T[i]]
    n = 6, k = 3 và contests = [[5, 1], [2, 1], [1, 1], [8, 1], [10, 0], [5, 0]]
6 3
5 1
2 1
1 1
8 1
10 0
5 0
& Output: Một số nguyên duy nhất là lượng may mắn lớn nhất có thể đạt được
    15 + 14 = 29

& vd: giải với input như trên
Cuộc thi ko quan trọng (T = 0): 
    thua cả hai để lấy tối đa điểm -> +10 + 5 = 15

Cuộc thi quan trọng (T = 1):
    có 4 cuộc thi nhưng chỉ được thua tối đa k = 3 cuộc 
    Lena sẽ chọn thua 3 cuộc có điểm cao nhất (8, 5, 2) 
    và buộc phải thắng cuộc có điểm thấp nhất (1) -> +8 + 5 + 2 - 1 = 14
-> Kết quả: 15 + 14 = 29
*/


void main1() {
    int n, k;
    cin >> n >> k;

    vector<int> v;
    long long ans = 0; //lưu độ may mắn

    for (int i = 0; i < n; i++) {
        int l, t; 
        cin >> l >> t;
        if (t == 0) {
            ans += l; //thua cuộc thi có t=0
        } else {
            v.push_back(l);
        }
    }

    sort(v.begin(), v.end(), greater<int>()); //sort giảm dần

    for (int i = 0; i < v.size(); i++) {
        if (i < k) {
            ans += v[i]; //thua đc tối đa k cuộc thi
        } else {
            ans -= v[i];
        }
    }
    cout << ans << endl;
}

// ---------------------------------------------------------------------------------------
//! 16

/*
? Bài toán Candies
? yêu cầu tìm tổng số kẹo tối thiểu mà cô giáo Alice 
? cần mua để phát cho n đứa trẻ xếp thành một hàng ngang 
? dựa trên điểm đánh giá (rating) của từng em

? Quy tắc
    Mức tối thiểu: mỗi đứa trẻ phải nhận được ít nhất 1 viên kẹo 

    So sánh liền kề: nếu hai đứa trẻ ngồi cạnh nhau, 
        đứa nào có điểm đánh giá cao hơn thì phải nhận được nhiều kẹo hơn đứa còn lại

    Trường hợp bằng điểm: nếu hai đứa trẻ ngồi cạnh nhau có điểm đánh giá bằng nhau, 
        chúng ko bắt buộc phải có số kẹo bằng nhau 
            (đứa còn lại có thể nhận ít hơn để tiết kiệm tổng số kẹo)
& input: 
    số nguyên n (số lượng trẻ) và mảng arr gồm n số nguyên dương 
    thể hiện điểm đánh giá của từng em theo thứ tự từ trái sang phải
10
2 4 2 6 1 7 8 9 2 1
& output:
    một số nguyên duy nhất là tổng số kẹo ít nhất Alice phải mua
*/


void main2() {
    int n; cin >> n;
    int a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int res[n];
    res[0] = 1; //set đứa đầu tiên là 1 kẹo

    //từ đứa thứ 2 đến cuối
    for (int i = 1; i < n; i++) {
        if (a[i] > a[i-1]) {
            res[i] = res[i-1]  + 1; //nếu rating cao hơn đứa trước, kẹo đứa sau nhiều đứa trước
        } else {
            res[i] = 1; //nếu rating đứa sau bé hơn, thì reset 1 kẹo
        }
    }

    //từ đứa thứ kế cuối về đầu
    for (int i = n-2; i >= 0; i--) {
        int tmp = res[i]; //lưu số kẹo, của chiều thuận

        //nếu rating cao hơn thì tăng số kẹo, ko thì giữ nguyên của chiều thuận
        if (a[i] > a[i+1]) { 
            tmp = res[i+1]  + 1;
        }
        res[i] = max(res[i], tmp); //để đảm bảo số kẹo là max của 2 chiều để thỏa dk 
    }

    long long ans;
    for (int x : res) {
        ans += x;
    }
    cout << ans << endl;
}


// ---------------------------------------------------------------------------------------
//! 28

/*
? bài toán Sherlock and The Beast
? yêu cầu tìm Số Tử Tế (Decent Number) lớn nhất 
? có đúng n chữ số để làm chìa khóa gỡ virus cho siêu máy tính The Beast

? Quy tắc:
? Một số nguyên được gọi là Decent Number khi thỏa mãn đầy đủ 4 điều kiện sau:
    Thành phần chữ số: chỉ được tạo thành từ các chữ số 3 và/hoặc 5
    Điều kiện chữ số 3: số lượng chữ số 3 xuất hiện phải chia hết cho 5
    Điều kiện chữ số 5: số lượng chữ số 5 xuất hiện phải chia hết cho 3
    Giá trị lớn nhất: là số lớn nhất có thể tạo được với độ dài n chữ số
& Input:
    dòng đầu tiên là số nguyên t (số lượng bộ test)
    mỗi dòng trong t dòng tiếp theo chứa một số nguyên n là độ dài số cần tìm
4
1 3 5 11
& Output: 
    với mỗi bộ test, in ra Decent Number lớn nhất có n chữ số
    nếu ko thể tạo được số thỏa mãn, in ra -1
*/

// a: số lượng chữ số 5 chia cho 3, tức có 3*a chữ số 5
// b: số lượng chữ số 3 chia cho 5, tức có 5*b chữ số 3
// 3a + 5b = n -> a = n/3 (số lượng số 5 lớn nhất)
void solve1(int n) {
    for (int a = n / 3; a >= 0; a--) { //số lượng số 5
        int tmp = n - 3*a; //số lượng số còn lại là số 3, sau kia đã chia đc a số

        if (tmp % 5 == 0) { //vì số lượng số 3 phải chia hết cho 5
            for (int i = 1; i <= 3*a; i++) cout << "5";
            for (int i = 1; i <= tmp; i++) cout << "3";
            cout << endl;
            return;
        }
    }
    cout << "-1" << endl;
}

void main3() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        solve1(n);
    }
}

/*
Ví dụ với t = 4 và các giá trị n lần lượt là 1, 3, 5, 11:
n = 1: ko có tổ hợp nào của 3 và 5 thỏa mãn điều kiện chia hết -> -1
n = 3: chỉ có thể dùng ba chữ số 5
    (số lượng 5 là 3, chia hết cho 3; số lượng 3 là 0, chia hết cho 5) -> 555
n = 5: chỉ có thể dùng năm chữ số 3 -> 33333
n = 11: kết hợp sáu chữ số 5 (chia hết cho 3) và năm chữ số 3 (chia hết cho 5) 
    Để số đạt giá trị lớn nhất, toàn bộ chữ số 5 phải xếp trước chữ số 3 -> 55555533333
*/


// ---------------------------------------------------------------------------------------
//! 40

/*
? Bài toán Largest Permutation
? yêu cầu tìm hoán vị có thứ tự từ điển lớn nhất, có thể tạo thành từ một mảng ban đầu 
? bằng cách thực hiện tối đa k lần hoán đổi hai phần tử bất kỳ

? Quy tắc:
    Tính chất mảng: 
        mảng arr gồm n số nguyên phân biệt có giá trị từ 1 đến n (một hoán vị của các số 1...n).

    Thao tác hoán đổi:
        mỗi lượt được phép đổi chỗ 2 phần tử ở vị trí bất kỳ 
        không bắt buộc phải dùng hết cả k lượt nếu mảng đã đạt trạng thái lớn nhất

    Thứ tự từ điển lớn nhất: 
        ưu tiên đặt các số lớn nhất về các vị trí đầu mảng 
        (chỉ số 0 lý tưởng là n, chỉ số 1 là n - 1, ...)

& Input: 
    số nguyên k (số lượt hoán đổi tối đa) 
    và mảng arr gồm n số nguyên phân biệt từ 1 đến n
5 1
4 2 3 5 1
& Output:
    mảng gồm n số nguyên biểu diễn hoán vị lớn nhất 
    sau khi thực hiện tối đa k phép đổi chỗ

-> 5 2 3 4 1 (4 và 5 hoán vị nhau)
*/

void main4() {
    int n, k; cin >> n >> k;
    int a[n+1];
    vector<int> v;
    int pos[n+1]; //lưu vị trí các pt

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pos[a[i]] = i;

        // check giá trị đó có lớn nhất tại ví trị thứ i ko
        // vd 54321 -> là hoán vị lớn nhất
        if (a[i] != n-i+1) { 
            v.push_back(a[i]); //lưu lại những pt chưa đứng ở vị trí là lớn nhất
        }
    }

    //sort để chọn ra pt lớn nhất, và hoán vị cho nó về đúng vị trí lớn nhất
    sort(v.begin(), v.end(), greater<int>()); 

    for (int i = 0; i < v.size(); i++) {
        if (k == 0) break; //khi hết lần hoán vị
        int x = v[i], pos1 = pos[x]; //lấy ra pt và và vị trí
        int y = a[n-x+1]; //vị trí phải đưa x về (chỗ mà x làm cho cấu hình đạt giá trị lớn nhất)
        int pos2 = pos[y];

        if (pos1 != pos2) { //nếu x ko ở đúng vị trí thì swap
            swap(a[pos1], a[pos2]); //swap giá trị
            swap(pos[x], pos[y]); //vị trí
            --k;
        }
    }

    for (int i = 1; i <= n; i++) {
        cout << a[i] << ' ';
    }
}


// ---------------------------------------------------------------------------------------
//! 47

/*
? Bài toán Max Min (Angry Children)
? yêu cầu chọn ra k phần tử từ một danh sách n số nguyên ban đầu 
? sao cho độ bất công (unfairness) của nhóm k phần tử được chọn là nhỏ nhất

? Quy tắc:
    Định nghĩa độ bất công: với mảng con arr' gồm k phần tử được chọn, 
        độ bất công được tính bằng hiệu giữa phần tử lớn nhất và nhỏ nhất trong nhóm đó:
            unfairness = max(arr') - min(arr')

    Tính chất phần tử: các số nguyên trong mảng ban đầu arr 
        ko nhất thiết phải phân biệt (có thể chứa giá trị trùng nhau)
            Thứ tự chọn phần tử ko quan trọng       

& input:
    số nguyên k (số lượng phần tử cần chọn) và mảng arr gồm n số nguyên không âm
7 3
10 100 300 200 1000 20 30
& Output:
    một số nguyên duy nhất là giá trị độ bất công nhỏ nhất có thể đạt được
*/


void main5() {
    int n, k; cin >> n >> k;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a, a+n);
    long long ans = INT_MAX;

    // cửa sổ trượt
    for (int i = 0; i <= n-k; i++) {
        // a[i + k-1] là pt lớn nhất ở của cửa sổ cỡ k, bên phải
        // a[i] là pt nhỏ nhất, bên trái
        ans = min(ans, 0ll + a[i + k-1] - a[i]);
    }
    cout << ans << endl;
}

/*
[10, 20, 30] 100 200 300 1000 -> 30-10 = 20 (min)
10 [20, 30, 100] 200 300 1000
10 20 [30, 100, 200] 300 1000
10 20 30 [100, 200, 300] 1000
10 20 30 100 [200, 300, 1000]
*/


// ---------------------------------------------------------------------------------------
//! 53

/*
? Bài toán Jim and the Orders 
? yêu cầu xác định thứ tự nhận đồ ăn của n khách hàng
? đang xếp hàng tại tiệm burger của Jim

? Quy tắc:
    Đánh số khách hàng: 
        các khách hàng được đánh số thứ tự từ 1 đến n
        theo vị trí đứng từ đầu hàng đến cuối hàng

    Thời điểm giao hàng (serve_time): 
        mỗi khách hàng i có hai thông số là 
        thời điểm đặt hàng (order[i]) và thời gian chuẩn bị (prep[i]) 
        Thời điểm khách nhận được món bằng tổng hai giá trị này: serve_time[i] = order[i] + prep[i]

    Quy tắc ưu tiên khi trùng thời gian: 
        nếu hai hoặc nhiều khách hàng có cùng thời điểm nhận món (serve_time bằng nhau)
        khách hàng có số thứ tự nhỏ hơn (đứng trước trong hàng) sẽ được giao trước
& input:
    số nguyên n (số lượng khách hàng) và mảng 2 chiều orders kích thước n x 2, 
    trong đó mỗi phần tử chứa cặp [order[i], prep[i]] tương ứng với khách hàng thứ i
5
8 1
4 2
5 6
3 1
4 3
& output:
    Mảng gồm n số nguyên biểu diễn số thứ tự khách hàng 1...n theo đúng trình tự nhận được burger
*/

struct customer {
    int id, order_time, prepare;
};

void main6() {
    int n; cin >> n;
    customer a[n];

    for (int i = 0; i < n; i++) {
        a[i].id = i + 1;
        cin >> a[i].order_time >> a[i].prepare;
    }

    //stable sort nếu 2 pt có cùng giá trị thì trả về theo thứ tự ban đầu
    stable_sort(a, a+n,[](customer x, customer y)->bool{
        return x.order_time + x.prepare < y.order_time + y.prepare;
    });

    for (int i = 0; i < n; i++) {
        cout << a[i].id << " ";
    }
}


/*
vd với: n = 5 và orders = [[8, 3], [5, 6], [6, 2], [2, 3], [4, 3]]:
Khách hàng	Thời điểm đặt (order)	Thời gian chuẩn bị (prep)	Thời điểm nhận (serve_time)
1	                8	                        3	                            11
2	                5	                        6	                            11
3	                6	                        2	                            8
4	                2	                        3	                            5
5	                4	                        3	                            7

sắp xếp theo serve_time tăng dần: 5->7->8->11->11
có hai khách hàng 1 và 2 cùng nhận món ở mốc thời gian 11, 
nên khách hàng 1 được ưu tiên xếp trước khách hàng 2
-> kết quả: 4 5 3 1 2
*/


// ---------------------------------------------------------------------------------------
//! 1h

/*
? Bài toán Mark and Toys
? yêu cầu tìm số lượng món đồ chơi tối đa mà Mark có thể mua cho con trai
? với một khoản ngân sách k cho trước từ danh sách n món đồ chơi có giá bán khác nhau

? Quy tắc:
    Giới hạn ngân sách:
        tổng giá tiền của tất cả các món đồ chơi được chọn mua
        ko được vượt quá số tiền hiện có k

    Số lượng mỗi loại:
        Mỗi món đồ chơi trong danh sách chỉ được mua tối đa một lần 
        (ko thể mua trùng lặp một món nhiều lần)    
& input:
    Số nguyên k (ngân sách của Mark) và mảng prices 
    gồm n số nguyên dương biểu diễn giá của từng món đồ chơi
7 50
1 12 5 111 200 1000 10
& output:
    một số nguyên duy nhất là số lượng đồ chơi nhiều nhất có thể mua được
*/


void main7() {
    int n, k;
    cin >> n >> k;

    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a, a + n); // sắp xếp giá đồ chơi tăng dần
    int cnt = 0; // số lượng đồ chơi đã mua

    // duyệt từ món rẻ nhất
    for (int i = 0; i < n; i++) {
        if (k >= a[i]) {
            k -= a[i]; // trừ tiền sau khi mua
            cnt++;
        }
        else {
            break; // ko đủ tiền mua món tiếp theo
        }
    }
    cout << cnt;
}


// ---------------------------------------------------------------------------------------
//! 1h3

/*
? Bài toán Priyanka and Toys
? yêu cầu tìm số lượng thùng chứa (container) tối thiểu 
? cần thuê để vận chuyển toàn bộ n đơn hàng đồ chơi 
? dựa trên danh sách cân nặng của từng món

? Quy tắc:
    Điều kiện đóng thùng:
        tất cả các món đồ chơi xếp chung trong một container phải có cân nặng 
        ko vượt quá cân nặng của món nhẹ nhất trong thùng đó cộng thêm 4 đơn vị
        nói cách khác, nếu món nhẹ nhất trong thùng nặng Wmin thì mọi món
        khác trong thùng phải nằm trong khoảng [Wmin, Wmin+4]

    Sức chứa: 
        ko giới hạn số lượng món đồ chơi trong một container 
        miễn là thỏa mãn điều kiện chênh lệch cân nặng nêu trên
& input: 
    số nguyên n (số lượng đơn hàng) 
    và mảng w gồm n số nguyên biểu diễn cân nặng của từng món đồ chơi
8
1 2 3 21 7 12 14 21
& output:
    một số nguyên duy nhất là số lượng container ít nhất Priyanka cần sử dụng
*/


int main() {
    int n; cin >> n;
    int w[n];

    for (int i = 0; i < n; i++) {
        cin >> w[i];
    }

    sort(w, w+n);
    int ans = 1;
    int minItem = w[0];//món đầu tiên của container

    for (int i = 1; i < n; i++) {//duyệt từ 1
        if (w[i] > minItem + 4) { 
            //nếu pt lớn hơn 4, thì sang 1 container khác
            ++ans;
            minItem = w[i]; //qua container mới thì lấy pt này làm món đầu tiên
        }
    }
    cout << ans << endl;
}


/*
vd với n = 8 và danh sách cân nặng w = [1, 2, 3, 21, 7, 12, 14, 21]:
sort cân nặng tăng dần: [1, 2, 3, 7, 12, 14, 21, 21]

Tiến hành gom nhóm vào từng container:
    + container 1: bắt đầu từ món nặng 1, 
        ngưỡng tối đa là 1 + 4 = 5 -> chứa các món [1, 2, 3]

    + container 2: món tiếp theo nặng 7, 
        ngưỡng tối đa là 7 + 4 = 11 -> chứa món [7]

    + container 3: món tiếp theo nặng 12, 
        ngưỡng tối đa là 12 + 4 = 16 -> chứa các món [12, 14]

    + container 4: món tiếp theo nặng 21, 
        ngưỡng tối đa là 21 + 4 = 25 -> chứa các món [21, 21]
*/


