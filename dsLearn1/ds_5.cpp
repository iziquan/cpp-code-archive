#include <bits/stdc++.h>
using namespace std;

// ! b5 - string


//? kiểm tra xâu t có phải là xâu con của s hay ko?
void main1() {
    string s = "phan thanh giau";
    string t = "tech";

    if (s.find(t) != string::npos) {
        cout << "FOUND" << endl;
    } else {
        cout << "NOT FOUND" << endl;
    }
}


// --------------------------------------------------------------------------------------
//! 34

//? Cho số nguyên không âm N, hãy xác định chữ số đứng giữa của N,
//? trong trường hợp N không có chữ số đứng giữa thì in ra "NOT FOUND"
//? vd N = 12345 thì số đứng giữa là 3, N = 2213 thì ko có chữ số đứng giữa

void main2() {
    string s; cin >> s;
    if (s.size() % 2 == 0) {
        cout << "NOT FOUND" << endl;
    } else {
        cout << s[s.size() / 2] << endl;
    }
}


// --------------------------------------------------------------------------------------
//! 39

void inHoa(string &s) {
    for (int i = 0; i < s.size(); i++) {
        s[i] = toupper(s[i]);
    }
}

void inThuong(string &s) {
    for (int i = 0; i < s.size(); i++) {
        s[i] = tolower(s[i]);
    }
}

// --------------------------------------------------------------------------------------
//? biến chuỗi số thành dãy số
void main3() {
    string s = "1234";
    int n = 0;

    for (char c : s) {
        n = n * 10 + (c - '0'); //vd: '7' - '0' = 55 - 48 = 7
    }
    cout << n << endl; // 1234
    
    //* cách 2 dùng hàm có sẵn
    cout << stoi(s) << endl;
}

//? ngược lại cái trên
string custom1(long long n) {
    if (n == 0) return "0";

    string s = "";
    while (n > 0) {
        s += char(n % 10 + '0'); //lấy số cuối rồi biến thành char
        n /= 10;
    }
    reverse(s.begin(), s.end());
    return s; //có thể dùng to_string()
}


// --------------------------------------------------------------------------------------
//? tính tổng chữ số của một dãy số rất lớn

void main4() {
    string s = "123456789123456789";

    int sum = 0;
    for (char c : s) {
        sum += c - '0';
    }

    cout << sum;
}



//? tính tổng 2 dãy số lớn

/*
- Đọc chữ số từ phải sang trái
- Cộng hai chữ số và số nhớ "nho"
- Lấy "tong % 10" để lấy chữ số cần ghi
- Lấy "tong / 10" để xác định số nhớ
- Đảo ngược chuỗi kết quả vì ta đã thêm chữ số từ phải sang trái

*   456
* +  78
* -------
*    14
*   12
*   4
* -------
*   534
*/

void main5() {
    string a, b; cin >> a >> b;
    string res = "";

    int i = a.size() - 1;
    int j = b.size() - 1;
    int nho = 0;

    while (i >= 0 || j >= 0 || nho > 0) {
        int tong = nho; //tính thêm "nhớ" ở vòng trước

        // chạy từ phải sang
        if (i >= 0) {
            tong += a[i] - '0';
            i--;
        }

        if (j >= 0) {
            tong += b[j] - '0';
            j--;
        }

        res += char(tong % 10 + '0'); //lấy chữ số cuối (số hàng đơn vị) và nối vào chuỗi
        nho = tong / 10; //nhớ 1 để đem sang hàng tiếp theo
    }
    reverse(res.begin(), res.end());
    cout << res;
}


// --------------------------------------------------------------------------------------
//! 54

//? đếm tần suất xuất hiện của mỗi kí tự
void main6() {
    string s; cin >> s;
    map<char, int> mp;
    for (char x : s) {
        mp[x]++;
    }

    for (auto it : mp) {
        cout << it.first << ' ' << it.second << endl;
    }
}

//* cách 2
void main7() {
    string s; cin >> s;
    int cnt[256] = {0}; //vì mã ascii có 256 kí tự
    
    for (char x : s) {
        cnt[x]++;
    }

    for (int i = 0; i < 256; i++) {
        if (cnt[i]) {
            cout << char(i) << ' ' << cnt[i] << endl;
        }
    }
}


// --------------------------------------------------------------------------------------
//! 59

//? Cho chuỗi S gồm các từ được phân cách nhau bởi một vài dấu cách
//? thực hiện đếm số lượng các từ khác nhau trong chuỗi
//? mà ko phân biệt hoa thường, vd "xInChaO" = "XinCHao"

void main8() {
    set<string> se;
    string s;

    while(cin >> s) { //nhập nhiều từ
        transform(s.begin(), s.end(), s.begin(), ::tolower); //chuyển về dạng in thường
        se.insert(s);
    }

    cout << se.size() << endl; //số phần tử khác nhau
}


// --------------------------------------------------------------------------------------
//! 1h4

void main9() {
    string s = "phan--thanh-giau";
    stringstream ss(s);
    string word = "";

    while (getline(ss, word, '-')) { //tách các từ bởi dấu gạch, từ luồng ss
        cout << '(' << word << ')' << endl;
    }

    //* fact: khi getline(...) gặp dấu phân cách, 
    //* hàm sẽ lấy các ký tự nằm trước dấu '-' gán vào word, sau đó bỏ qua dấu '-' đó
    // "a-b"  → a, b     : ko có chuỗi rỗng
    // "a--b" → a, "", b : khi dấu cách thứ 2, do ko có ký tự ở trước để gán nên thành chuỗi rỗng
}


// --------------------------------------------------------------------------------------
//! 1h12

//? Cho một xâu S gồm nhiều từ, các từ được phân cách bởi dấu cách hoặc các dấu (. , ? !)
//? hãy liệt kê các từ xuất hiện trong xâu
//? giữa các từ cách nhau một dấu cách, sau từ cuối cùng ko được in thừa dấu cách

/*
oSAz ?oiiaz iSaSz SDA ,bbw oWA AIIia .
*/

void main10() {
    string s; 
    getline(cin ,s);

    //thay hết các kí tự kia thành dấu cách
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '.' || s[i] == ',' || s[i] == '?' || s[i] == '!') {
            s[i] = ' ';
        }
    }

    stringstream ss(s);
    string word = "";
    while(ss >> word) {
        cout << word << ' ';
    }
}


// --------------------------------------------------------------------------------------
//? duyệt các ô xung quanh (i, j)

int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

void main11(){
    int a[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    
    int i = 1, j = 1;
    for(int k = 0; k < 8; k++){
        int i1 = i + dx[k];
        int j1 = j + dy[k];
        cout << a[i1][j1] << " ";
    }
}


// --------------------------------------------------------------------------------------
//! 1h42

//? in ra tam giác pascal

long long C[1005][1005];
int mod = 1e9 + 7;

void ktao() { //dựa theo tam giác pascal
    for (int i = 0; i <= 1000; i++) {
        for (int j = 0; j <= i; j++) {
            if (j == 0 || i == j) {
                //trường hợp đặc biệt, số ở hai đầu mỗi hàng luôn là 1
                C[i][j] = 1;
            } else {
                // C[i-1][j-1]: phần tử phía trên bên trái
                // C[i-1][j]: phần tử phía trên bên phải
                C[i][j] = C[i-1][j-1] + C[i-1][j]; //tổ hợp chật j của i -> C(i, j)
                C[i][j] %= mod;
            }
        }
    }
}

int main() {
    ktao();
    for (int i = 0; i <= 10; i++) {
        for (int j = 0; j <= i; j++) {
            cout << C[i][j] << ' ';
        }
        cout << endl;
    }
}


/*
i là dòng và j vị trí của số trong dòng

*0:               1
*1:             1   1
*2:           1   2   1
*3:         1   3   3   1
*4:       1   4   6   4   1
*5:     1   5  10  10   5   1

? tính tổ hợp C(n, k) = C(n-1, k-1) + C(n-1, k)
đc gọi là tổ hợp vì
để tính C[4][2] = C[3][1] + C[3][2] 
                = 3 + 3 
                = 6
*/

