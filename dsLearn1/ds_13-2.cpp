#include <bits/stdc++.h>
using namespace std;

//! 1h06


/*
? cho chuỗi S chỉ bao gồm chữ cái và chữ số
? bạn có thể thay đổi các chữ cái trong chuỗi thành kiểu in hoa hoặc in thường
? nhưng ko đc thay đổi vị trí ban đầu
? hãy liệt kê mọi chuỗi khác nhau có thể tạo thành bằng cách trên
? và liệt kê theo thứ tự từ điển tăng dần

& input:
28TeCH

& output:
28TECH
28TECh
28TEcH
28TEch
...
*/

string s1;
set<string> res1; //dùng set để tránh trường hợp bị trùng, do chữ số ko chuyển hoa/thường đc
string tmp1;

void try1(int idx) {
    for (char x : {tolower(s1[idx]), toupper(s1[idx])}) { // 2 trường hợp in hoa/thường
        tmp1 += x;
        if (tmp1.size() == s1.size()) {
            res1.insert(tmp1);
        } else {
            try1(idx + 1);
        }
        tmp1.pop_back(); //backtrack
    }
}

// int main() {
//     cin >> s1;
//     try1(0);
//     for (string x : res1) {
//         cout << x << endl;
//     }
// }


//------------------------------------------------------------------------------------
//! 1h12

/*
? palindrome number
? cho một số nguyên dương N có ko quá 16 chữ số
? bạn đc phép tách các chữ số của N thành các số nhỏ hơn
? phải đảm bảo các số tách được đều là số thuận nghịch
? ko đc phép đảo thứ tự các chữ số của N
? hãy in ra mọi cách tách như vậy

& input:
282882

& ouput:
2 8 2 8 8 2
2 8 2 88 2
2 8 2882
2 828 8 2
282 8 8 2
282 88 2
*/


bool check2(string s) { //check thuận nghịch
    int l = 0, r = s.size() - 1;
    while(l < r) {
        if (s[l] != s[r]) return false;
        ++l; --r;
    }
    return true;
}

vector<vector<string>> res2;
vector<string> v;

void try2(int start, string s) {
    if (start >= s.size()) { //nếu đã chạy qua chuỗi thì dừng
        res2.push_back(v);
    }

    // bắt đầu tại start, lấy lần lượt +1 số các kí tự
    // vd "282882" tại vị trí thứ 3 = "8", sẽ lấy 8 88 882 để check
    for (int end = start; end < s.size(); end++) {
        // hàm substr(vị trí bắt đầu, số ký tự lấy)
        if (check2(s.substr(start, end-start+1))) { 
            v.push_back(s.substr(start, end-start+1));

            try2(end+1, s);
            v.pop_back();
        }
    }
}

// int main() {
//     string s;
//     cin >> s;

//     try2(0, s);

//     for (auto it : res2) {
//         for (string x : it) cout << x << ' ';
//         cout << endl;
//     }
// }

/*
* vd với input: "121"
* output: {1 2 1}, {121}
.
.                 try2(0, "121")
.                    v = {}
.               /        |        \
.             "1"      "12"      "121"
.              |         |         |
.            Hợp lệ     Loại     Hợp lệ
.              |                   |
.            try2(1)             try2(3)
.             v={1}                |
.           /       \             LƯU (start >= s.size)
.         "2"      "21"            |
.          |         |           {121}
.        Hợp lệ     Loại
.          |
.       try2(2)
.       v={1,2}
.          |
.         "1"
.          |
.        Hợp lệ
.          |
.        try2(3)
.          |
.         LƯU (start >= s.size)
.          |
.       {1 2 1}
*/


//------------------------------------------------------------------------------------
//! b13-P2

void main1() {
    priority_queue<int> q; //* hàng đợi ưu tiên (tự sort tăng dần)
    q.push(1);
    q.push(6);
    q.push(2);
    q.push(8);

    cout << q.top() << endl; //pt có giá trị lớn nhất luôn ở đầu hàng đợi

    //* nếu muốn pt top luôn là nhỏ nhất thì khai báo:
    priority_queue<int, vector<int>, greater<int>> q2;
}


/*
? cho N sợi dây, biết chi phí nối 2 sợi dây là tổng độ dài của 2 sợi dây đó
? nhiệm vụ là nối N sợi dây này thành 1 sao cho chi phí nối dây là nhỏ nhất

Mỗi lần nối 2 sợi dây, chi phí bằng tổng độ dài của chúng.
Để tổng chi phí nhỏ nhất, ta thực hiện:
    1. Đưa tất cả độ dài dây vào hàng đợi ưu tiên.
    2. Lấy ra 2 sợi dây ngắn nhất.
    3. Nối chúng lại, tính chi phí.
    4. Cộng chi phí nối vào ans.
    5. Đưa sợi dây mới vào hàng đợi.
    6. Lặp lại cho đến khi hàng đợi chỉ còn 1 sợi dây.

& input:
7
7 7 6 10 4 8 3
*/

int main() {
    int n; cin >> n;

    // tạo hàng đợi ưu tiên min-heap
    // phần tử nhỏ nhất sẽ nằm ở đầu hàng đợi
    priority_queue<int, vector<int>, greater<int>> pq;

    // nhập độ dài các sợi dây và đưa vào hàng đợi
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        pq.push(x);
    }

    // tổng chi phí nối dây
    int ans = 0; 

    // tiếp tục nối khi hàng đợi còn ít nhất 2 sợi dây
    while (pq.size() > 1) {
        // lấy ra sợi dây ngắn nhất thứ nhất và thứ hai
        int a = pq.top(); pq.pop();
        int b = pq.top(); pq.pop();

        // nối 2 sợi dây, độ dài dây mới bằng tổng 2 dây cũ
        int tong = a + b;

        // cộng chi phí nối dây vào tổng chi phí
        ans += tong;

        //* đưa sợi dây mới trở lại hàng đợi, để tiếp tục nối với các sợi dây còn lại
        pq.push(tong);
    }
    cout << ans;
}






//thuật toán tham lam, vét cạn