#include <bits/stdc++.h>
using namespace std;

//! b14

/*
? Bài toán Luck Balance
? yêu cầu tìm tổng điểm may mắn tối đa mà Lena có thể đạt được 
? sau khi tham gia n cuộc thi sơ loại (điểm may mắn bắt đầu bằng 0)

? Quy tắc
? Mỗi cuộc thi i gồm hai thông số nguyên (L[i], T[i]):
+ L[i] (Lượng may mắn):
    Nếu Lena thua, điểm may mắn tăng thêm +L[i]; 
    nếu thắng, điểm may mắn giảm đi -L[i].

+ T[i] (Độ quan trọng):
    Bằng 1 nếu là cuộc thi quan trọng, bằng 0 nếu không quan trọng.

Điều kiện giới hạn: 
    Lena được phép thua tối đa k cuộc thi quan trọng (T[i] = 1). 
    Các cuộc thi không quan trọng (T[i] = 0) có thể thua thoải mái. 
    Giá trị may mắn cuối cùng có thể là số âm.

& Input: Số nguyên k và mảng 2 chiều contests kích thước nx2 chứa các cặp [L[i], T[i]].
    n = 6, k = 3 và contests = [[5, 1], [2, 1], [1, 1], [8, 1], [10, 0], [5, 0]]
6 3
5 1
2 1
1 1
8 1
10 0
5 0
& Output: Một số nguyên duy nhất là lượng may mắn lớn nhất có thể đạt được.
    15 + 14 = 29.

& vd: giải với input như trên
Cuộc thi không quan trọng (T = 0): 
    Thua cả hai để lấy tối đa điểm -> +10 + 5 = 15.

Cuộc thi quan trọng (T = 1):
    Có 4 cuộc thi nhưng chỉ được thua tối đa k = 3 cuộc. 
    Lena sẽ chọn thua 3 cuộc có điểm cao nhất (8, 5, 2) 
    và buộc phải thắng cuộc có điểm thấp nhất (1) -> +8 + 5 + 2 - 1 = 14.

Kết quả: 15 + 14 = 29.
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
//15
