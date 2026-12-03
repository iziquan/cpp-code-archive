#include <bits/stdc++.h>
using namespace std;

// ! b6 


/*
? cho 2 xâu kí tự S1 và S2, hãy in ra các kí tự xuất hiện ở "cả 2" xâu theo thứ tự từ điển, chú ý mỗi kí tự chỉ liệt kê một lần
? Sau đó tiếp tục liệt kê các kí tự xuất hiện ở "một trong 2" xâu theo thứ tự từ điển

& input:
nTOhOGvRBk
bUJtZSoONh
*/

void main1() {
    string s, t;
    cin >> s >> t;
    int cnt1[256] = {0}, cnt2[256] = {0}; //mảng đánh dấu

    for (char x : s) {
        cnt1[x] = 1;
    }

    for (char x : t) {
        cnt2[x] = 1;
    }

    // in ra kí tự xuất hiện ở cả 2 xâu
    for (int i = 0; i < 256; i++) {
        if ((cnt1[i] && cnt2[i]) == 1) {
            cout << (char)i;
        }
    }

    cout << endl;

    // in ra kí tự xuất hiện ở một trong 2 xâu (ít nhất 1 xâu)
    for (int i = 0; i < 256; i++) {
        if ((cnt1[i] || cnt2[i]) == 1) {
            cout << (char)i;
        }
    }
}



//& nếu muốn in theo thứ tự xuất hiện
void main2() {
    string s, t;
    cin >> s >> t;

    int cnt1[256] = {0}, cnt2[256] = {0};

    for (char x : s) {
        cnt1[x] = 1;
    }

    for (char x : t) {
        cnt2[x] = 1;
    }

    //* In kí tự xuất hiện ở cả 2 xâu
    for (char x : s) {
        if (cnt1[x] == 1 && cnt2[x] == 1) {
            cout << x;
            cnt1[x] = 2; // Đánh dấu đã in
        }
    }

    cout << endl;

    //* In kí tự xuất hiện ở ít nhất 1 trong 2 xâu
    for (char x : s) {
        if (cnt1[x] != 3) {
            cout << x;
            cnt1[x] = 3; //đánh dấu để tránh in trùng, lặp lại kí tự đó lần sau 
        }
    }

    for (char x : t) {
        if (cnt1[x] != 3) {
            cout << x;
            cnt1[x] = 3;
        }
    }
}



// --------------------------------------------------------------------------------------
//? cho 2 xâu kí tự S1 và S2
//? dòng 1 in ra các kí tự chỉ xuất hiện trong S1, mà ko xuất hiện trong S2
//? dòng 2 in ra các kí tự ................... S2, ..................... S1

void main3() {
    string s, t;
    cin >> s >> t;
    int cnt1[256] = {0}, cnt2[256] = {0}; //mảng đánh dấu

    for (char x : s) {
        cnt1[x] = 1;
    }

    for (char x : t) {
        cnt2[x] = 1;
    }

    // dòng 1
    for (int i = 0; i < 256; i++) {
        if (cnt1[i] == 1 && cnt2[i] == 0) {
            cout << (char)i;
        }
    }

    cout << endl;

    // dòng 2
    for (int i = 0; i < 256; i++) {
        if (cnt1[i] == 0 && cnt2[i] == 1) {
            cout << (char)i;
        }
    }    
}


// --------------------------------------------------------------------------------------
//? kiểm tra xâu có đối xứng ko

bool doiXung(string s) {
    int l = 0, r = s.size() - 1;

    while (l < r) {
        if (s[l] != s[r]) {
            return false;
        }
        l++;
        r--;
    }
    return true;
}


// --------------------------------------------------------------------------------------
//? xâu pangram là xâu có đầy đủ kí tự từ A-Z ko phân biệt hoa, thường
//? nhập vào sâu S và check xem có phải xâu pangram ko?

// abcdefghijklmnopqrstuvwxyz

void main4() {
    string s;
    cin >> s;

    int cnt[256] = {0};
    for (char x : s) {
        cnt[tolower(x)] = 1; //chuyển hết về kí tự in thường rồi đánh dấu
    }

    for (int i = 97; i <= 122; i++) {
        if (cnt[i] == 0) {
            cout << "NO";
            //! return 0;
        }
    }
    cout << "YES";
}


// --------------------------------------------------------------------------------------
/*
? cho một sâu kí tự S, hãy liệt kê các từ "khác nhau" trong xâu S
? dòng 1 liệt kê các từ khác nhau theo thứ tự từ điển tăng dần
? dòng 2 liệt kê các từ theo thứ tự xuất hiện trong xâu

& input:
python java php php java python

& output:
java php python 
python java php 
*/

void main5() {
    string s;
    vector<string> v;
    set<string> se; //lưu theo thứ tự từ điển

    while(cin >> s) {
        if (se.count(s) == 0) { //chỉ thêm vào 1 lần đầu từ đó
            v.push_back(s); //thêm vào theo thứ tự xuất hiện
        }
        se.insert(s); //bỏ trùng
    }

    // dòng 1
    for (string x : se) {
        cout << x << ' ';
    }

    cout << endl;

    // dòng 2
    for (string x : v) {
        cout << x << ' ';
    }
}


// --------------------------------------------------------------------------------------
//! 9

/*
? cho một xâu kí tự S
? đầu tiên hãy sắp xếp các từ trong xâu theo thứ tự "từ điển" tăng dần
? sau đó sắp xếp các từ trong xâu theo thứ tự "chiều dài" tăng dần
? trong trường hợp có nhiều từ có cùng chiều dài, thì từ nào có thứ tự từ điển nhỏ hơn sẽ in ra trước

& input:
hoc lap trinh php
*/

bool cmp1(string a, string b) {
    if (a.size() != b.size()) {
        return a.size() < b.size();
    }
    return a < b; //nếu trùng thì sort theo thứ tự từ điển
}

void main6() {
    string s;
    vector<string> v;

    while (cin >> s) {
        v.push_back(s);
    }

    // sort theo thứ tự từ điển
    sort(v.begin(), v.end()); 
    for (string x : v) cout << x << ' ';
    
    cout << endl;

    // sort theo chiều dài
    sort(v.begin(), v.end(), cmp1); 
    for (string x : v) cout << x << ' ';
}


// --------------------------------------------------------------------------------------
/*
? cho một sâu S, hãy sắp xếp các từ thuận nghịch "khác nhau" theo thứ tự chiều dài tăng dần
? nếu 2 từ thuận nghịch có cùng chiều dài, thì từ nào "xuất hiện trước" sẽ đc in ra trước.

& input
php aba aaaa nguyen huu hoc pop

& output
php aba pop aaaa
*/

bool thuanNghich(string s) {
    int l = 0, r = s.size() - 1;

    while(l < r) {
        if (s[l] != s[r]) {
            return false;
        }
        l++;
        r--;
    }
    return true;
}

bool cmp2(string a, string b) {
    return a.size() < b.size();
}

void main7() {
    string s;
    vector<string> v;
    set<string> se;

    while(cin >> s) {
        if (se.count(s) == 0 && doiXung(s)) {
            v.push_back(s); //lưu các từ tn khác nhau theo thứ tự xuất hiện
        }
        se.insert(s);
    }

    stable_sort(v.begin(), v.end(), cmp2);

    for (string x : v) {
        cout << x << ' ';
    }
}


// --------------------------------------------------------------------------------------
//! 14

/*
? cho một xâu S, hãy đếm xem mỗi từ xuất hiện bao nhiêu lần
? đầu tiên hãy liệt kê các từ trong xâu kèm theo tần suất của mỗi từ theo thứ tự từ điển
? sau đó liệt kê theo thứ tự xuất hiện

& input:
bb aa bb cc aa bb cc
*/

void main8() {
    string s;
    vector<string> v;
    map<string, int> mp;

    while(cin >> s) {
        mp[s]++;
        v.push_back(s);
    }

    for (auto it : mp) { //các từ đc tự động sắp xếp theo thứ tự xuất hiện
        cout << it.first << ' ' << it.second << endl;
    }

    cout << endl;

    for (string x : v) {
        if (mp[x] != 0) {
            cout << x << ' ' << mp[x] << endl;
            mp[x] = 0; //đánh dấu đã in
        }
    }
}


// --------------------------------------------------------------------------------------
//! 17

/*
? cho một xâu kí tự S, hãy tìm từ có số lần xuất hiện nhiều nhất và ít nhất
? nếu có nhiều từ có cùng số lần xuất hiện nhiều nhất hoặc ít nhất
? thì chọn từ có thứ tự từ điển lớn nhất làm kết quả 

& input:
aa bb cc aa bb aa aa cc
*/

void main9() {
    string s;
    map<string, int> mp;

    while(cin >> s) {
        mp[s]++;
    }

    int tanSuatMin = INT_MAX;
    int tanSuatMax = 0;
    string res1, res2;

    for (auto it : mp) {
        //có dấu '=' vì nếu 2 từ có cùng tần suất thì sẽ lấy từ phía sau (mà từ sau thì có thứ tự từ điển lớn hơn theo map)
        if (it.second <= tanSuatMin) { 
            tanSuatMin = it.second;
            res1 = it.first;
        }

        if (it.second >= tanSuatMax) {
            tanSuatMax = it.second;
            res2 = it.first;
        }
    }
    cout << res1 << ' ' << tanSuatMin << endl;
    cout << res2 << ' ' << tanSuatMax << endl;
}

// --------------------------------------------------------------------------------------
//? kiểm tra chuỗi t có phải là subsequence của chuỗi s ko?
// subsequence là một số ký tự từ dãy ban đầu, giữ nguyên thứ tự, nhưng có thể bỏ qua các phần tử ở giữa


void main10() {
    string s = "abcdabe";
    string t = "ade";

    int i = 0, j = 0;

    while (i < s.size() && j < t.size()) {
        if (s[i] == t[j]) {
            j++;
        }
        i++;
    }

    // nếu chạy qua hết j nghĩa là đã tìm thấy
    if (j == t.size()) cout << "YES";
    else cout << "NO";
}


// --------------------------------------------------------------------------------------
//? kiểm tra chuỗi con

void main11() {
    string s = "hello world";
    string t = "world";

    if (s.find(t) != string::npos)
        cout << "FOUND";
    else
        cout << "NOT FOUND";
}


// --------------------------------------------------------------------------------------
//! 20
// giống bài lea_13

/* 
? chuẩn hóa tên 1
& input:
hoang  dinh NAm
2/5/1999

& output:
Hoang Dinh Nam
02/05/1999
*/

void main12() {
    //* chuẩn hóa tên
    string s;
    getline(cin, s);
    string newName = "";

    stringstream ss(s);
    string word;
    while (ss >> word) {
        newName += toupper(word[0]);

        for (int i = 1; i < word.size(); i++) {
            newName += tolower(word[i]);
        }
        newName += ' ';
    }
    newName.pop_back(); //xóa kí tự ' ' ở cuối
    cout << newName << endl;

    //* chuẩn hóa ngày sinh
    string ns;
    getline(cin, ns);
    
    if (ns[2] != '/') {
        ns.insert(0, "0"); 
    }
    if (ns[5] != '/') {
        ns.insert(3, "0");
    }
    cout << ns << endl;
}


// --------------------------------------------------------------------------------------
//! 25

/*
? chuẩn hóa tên 2
& input:
hoang   dINH  NaM

& output:
Hoang Dinh, NAM
NAM, Hoang Dinh
*/

void chuanHoa1(string &s) {
    s[0] = toupper(s[0]);
    for (int i = 1; i < s.size(); i++) {
        s[i] = tolower(s[i]);
    }
}

void main13() {
    string s;
    vector<string> v;
    while(cin >> s) {
        v.push_back(s);
    }

    //* dòng 1

    // viết hoa "ten"
    for (char &x : v[v.size() - 1]) {
        x = toupper(x);
    }

    // chuẩn hóa "họ và tên"
    for (int i = 0; i < v.size() - 1; i++) {
        chuanHoa1(v[i]);
    }

    for (int i = 0; i < v.size() - 1; i++) {
        if (i != v.size() - 2) cout << v[i] << " ";
        else if (i == v.size() - 2) cout << v[i] << ", ";
    }

    cout << v[v.size() - 1] << endl;

    //* dòng 2

    cout << v[v.size() - 1] << ", ";

    for (int i = 0; i < v.size() - 1; i++) {
        if (i != v.size() - 2) cout << v[i] << " ";
        else if (i == v.size() - 2) cout << v[i];
    }
}


// --------------------------------------------------------------------------------------
//! 30

/*
? tạo email và mật khẩu

& input
1
PHAN   THANH   GIAU  15/06/2007

& output
giaupt@xyz.edu.vn
1562007
*/

void main14() {
    int t; cin >> t;
    cin.ignore();

    while(t--) {
        string s; 
        getline(cin, s);
        vector<string> v;

        //biến chuỗi s thành chữ thường
        for (char &x : s) {
            x = tolower(x);
        }

        stringstream ss(s);
        string word;
        while(ss >> word) {
            v.push_back(word);
        }

        int n = v.size() - 1; //số phần tử của chuỗi
        
        //* email
        string email = "";

        email += v[n-1]; //cộng tên vào chuỗi email (n-1 tên là cái vị trí trước ngày sinh)
        for (int i = 0; i < n - 1; i++) {
            email += v[i][0]; //cộng kí tự đầu của họ và tên đệm vào chuỗi email
        }
        email += "@xyz.edu.vn";
        cout << email << endl;

        //* password
        string ns = v.back(); //phần tử cuối cùng là ngày sinh
        stringstream ss2(ns);
        string num;
        // tách ngày sinh ra từng số
        while(getline(ss2, num, '/')) {
            cout << stoi(num);
        }

        cout << endl;
    }
}


// --------------------------------------------------------------------------------------
/* 
? tạo email và mật khẩu 2
? giống bài trên nhưng những email bị trùng tên sẽ được thêm số thứ tự vào sau

& input:
4
nguyen  van LONg 20/10/2002
ngo  Vang Long   20/12/2002
Nguyen   Vu   Long  22/12/2003
ho van  nam 17/09/2002

& output:
longnv@xyz.edu.vn
20102002
longnv2@xyz.edu.vn
20122002
longnv3@xyz.edu.vn
22122003
namhv@xyz.edu.vn
1792002
*/

void main15() {
    int t; cin >> t;
    cin.ignore();
    map<string, int> mp; //* lưu các tên mail

    while(t--) {
        string s; 
        getline(cin, s);
        vector<string> v;

        //biến chuỗi s thành chữ thường
        for (char &x : s) {
            x = tolower(x);
        }

        stringstream ss(s);
        string word;
        while(ss >> word) {
            v.push_back(word);
        }

        int n = v.size() - 1; //số phần tử của chuỗi
        
        //* email
        string email = "";

        email += v[n-1]; //cộng tên vào chuỗi email (n-1 tên là cái vị trí trước ngày sinh)
        for (int i = 0; i < n - 1; i++) {
            email += v[i][0]; //cộng kí tự đầu của họ và tên đệm vào chuỗi email
        }

        mp[email]++; //* mảng đánh dấu tên email
        if (mp[email] == 1) {
            email += "@xyz.edu.vn";
        } else {
            email += to_string(mp[email]) + "@xyz.edu.vn";
        }
        cout << email << endl;

        //* password
        string ns = v.back(); //phần tử cuối cùng là ngày sinh
        stringstream ss2(ns);
        string num;
        // tách ngày sinh ra từng số
        while(getline(ss2, num, '/')) {
            cout << stoi(num);
        }

        cout << endl;
    }    
}


// --------------------------------------------------------------------------------------
//! 41

/*
? cho một xâu kí tự S, kiểm tra xem có thể xóa bớt một số ký tự ở các vị trí bất kì
? để thu được xâu "python" hay ko?
? có thể hiểu là xâu "python" có phải là một xâu con không liên tiếp của S ko?
*/

void main16() {
    string s; cin >> s;
    string t = "python";

    int pos = 0;

    for (char x : s) {
        if (x == t[pos]) {
            ++pos;
        }
        if (pos == 3) {
            cout << "YES\n";
            //! return 0;
        }
    }
    cout << "No\n";
}


// --------------------------------------------------------------------------------------
//! 46

/*
? cho 2 xâu kí tự S và T. Hãy liệt kê các từ "xuất hiện ở cả 2 xâu" mà ko phân biệt hoa thường
? mỗi từ được liệt kê một lần theo thứ tự từ điển tăng dần

& input:
abc abc abcd abcd AB
abC CD ZAH abd ABcD

& output:
abc abcd
*/

void main17() {
    string s, t;
    getline(cin, s);
    getline(cin, t);

    for(char &x: s) x = tolower(x);
    for(char &x: t) x = tolower(x);

    set<string> s1, s2;
    stringstream ss1(s), ss2(t);
    string word;

    while(ss1 >> word) {
        s1.insert(word);
    }

    while(ss2 >> word) {
        s2.insert(word);
    }

    //duyệt s1 và kiểm tra từ đó có ở s2 ko
    for (string x : s1) {
        if (s2.count(x)) {
            cout << x << ' ';
        }
    }
}


// --------------------------------------------------------------------------------------
//! 55

/*
? cho 2 xâu kí tự S và T. Hãy liệt kê các từ xuất hiện ở xâu S mà ko xuất hiện ở xâu T
? mà ko phân biệt hoa thường, mỗi từ được liệt kê một lần theo thứ tự từ điển tăng dần

& input:
aa AA abc abcd zzaA
ABc ABcd uuzka aka opl

& output:
aa zzaa
*/


void main18() {
    string s, t;
    getline(cin, s);
    getline(cin, t);

    for(char &x: s) x = tolower(x);
    for(char &x: t) x = tolower(x);

    set<string> s1, s2;
    stringstream ss1(s), ss2(t);
    string word;

    while(ss1 >> word) {
        s1.insert(word);
    }

    while(ss2 >> word) {
        s2.insert(word);
    }

    //giống bài trên, nhưng check từ bên s2 == 0
    for (string x : s1) {
        if (s2.count(x) == 0) {
            cout << x << ' ';
        }
    } 
}


// --------------------------------------------------------------------------------------
//! 56

/*
? cho các từ gồm in hoa và in thường, yêu cầu ghép các từ này lại với nhau
? sao cho từ được ghép lại sau cùng có thứ tự từ điển lớn nhất

& fact:
ko thể sort các từ theo thứ tự từ điển thông thường
ta cần so sánh kết quả ghép của hai từ theo cả hai thứ tự

vd "ab" và "abcd":
    - ghép "ab" + "abcd" → ababcd
    - ghép "abcd" + "ab" → abcdab
    -> thì "abcdab" lớn hơn "ababcd" theo thứ tự từ điển, nên "abcd" phải đứng trước "ab"
& input:
4
ab abc abcd aa

& output:
abcdabcabaa
*/

bool cmp3(string u, string v) {
    string uv = u + v;
    string vu = v + u;
    return uv > vu;
}

void main19() {
    int n; cin >> n;
    string a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a, a+n, cmp3);
    for (string x : a) cout << x;
}


// --------------------------------------------------------------------------------------
//! 59

/*
? Cho xâu S chỉ bao gồm các kí tự in thường, 
? hãy đếm số lượng xâu con (xâu kí tự chứa các chữ cái liên tiếp)
? mà có kí tự đầu = kí tự cuối giống nhau.

& input:
abcda

& output: 6 
-> 6 vì (5 + 1 = 6)
5 là size() còn a...a là 1 (chính nó)
a
b
c
d
a
abcda
*/

int main() {
    string s; cin >> s;
    map<char, int> mp;
    for (char x : s) mp[x]++; //lưu tần suất

    // tính cả xâu con 1 kí tự, đầu = cuối (vd a=a, b=b)
    long long ans = s.size();
    
    for (auto it : mp) {
        //tính tổ hợp chập 2 từ tần suất của kí tự đó (n * (n-1) /2)
        ans += 1ll * it.second * (it.second - 1) / 2;
    }

    cout << ans << endl;
}




