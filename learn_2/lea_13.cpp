#include <bits/stdc++.h>
using namespace std;

//! b17 

//? nhập vào 2 chuỗi s1 và s2
//? dòng 1: in ra các ký tự xuất hiện ở cả 2 chuỗi, mỗi ký tự chỉ in 1 lần
//? dòng 2: các ký tự chỉ xuất hiện ở đúng 1 trong 2 chuỗi (không xuất hiện ở cả hai)
//?         mỗi ký tự chỉ in 1 lần, theo thứ tự từ điển tăng dần
// Ví dụ:
// S1 = "abcde"
// S2 = "cdefg"
// Kết quả:
// cde (là các ký tự chung của hai xâu)
// abfg (là các ký tự chỉ xuất hiện ở một trong hai xâu)

void main1() {
    string s, t; cin >> s >> t;
    int cnt[256] = {0};

    //* đánh dấu kí tự xuất hiện ở đâu
    //duyệt chuỗi s
    for (char x : s) {
        cnt[x] = 1; //đánh dấu kí tự đã xuất hiện trong chuỗi s
    }
    //duyệt chuỗi t
    for (char x : t) {
        if(cnt[x] == 1) { //nếu đã xuất hiện trong s
            cnt[x] = 2; //đánh dấu cũng đã xuất hiện trong t
        } else {
            cnt[x] = -1; //trường hợp chỉ xuất hiện trong t
        }
    }

    //* in ra kết quả
    // các kí tự xuất hiện ở cả s và t
    for (int i = 0; i < 256; i++) {
        if (cnt[i] == 2) {
            cout << (char)(i);
        }
    }

    cout << endl;

    for (int i = 0; i < 256; i++) {
        if(cnt[i] == 1 || cnt[i] == -1) {
            cout << (char)(i);
        }
    }
}

// ----------------------------------------------------------------------------------------------
//? đếm tần suất xuất hiện của các từ trong chuỗi
//? dòng 1: in ra ra từ xuất hiện nhiều nhất
//? dòng 2: từ xuất hiện ít nhất
/*
aa bb cc aa bb aa aa cc
*/

void main2() {
    string s;
    getline(cin, s);

    map<string, int> mp;
    stringstream ss(s);
    string tmp;

    while(ss >> tmp) {
        mp[tmp]++;
    }

    string resMAX, resMIN; //lưu từ
    int freMAX = 0, freMIN = 1e9; //lưu tần suất

    for (auto it : mp) {
        //* từ xuất hiện nhiều nhất
        if (it.second >= freMAX) {
            freMAX = it.second;
            resMAX = it.first;
        }
        //* từ xuất hiện ít nhất
        if (it.second < freMIN) {
            freMIN= it.second;
            resMIN = it.first;
        }
    }

    cout << resMAX << ' ' << freMAX << endl;
    cout << resMIN << ' ' << freMIN << endl;
}

// ----------------------------------------------------------------------------------------------
//? kiểm tra một chuỗi này có phải là chuỗi con của một chuỗi khác hay ko
/*
phanthanhgiau
thanh

in ra -> yes
*/

void main3() {
    string s, t;
    getline(cin , s);
    getline(cin , t);

    // find() trả về vị trí đầu tiên mà chuỗi t xuất hiện trong s
    // nếu không tìm thấy, nó trả về string::npos.
    // kiểu gần giống set, map nếu ko tìm thấy sẽ trả về vị trí iterator là .end()
    if(s.find(t) != string::npos) { 
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}


// ----------------------------------------------------------------------------------------------
//? cách đếm 1 từ xuất hiện trong mảng bao nhiêu lần
void main4() {
    string s = "abc abc xyz abc";
    string t = "abc";

    int cnt = 0;
    int pos = 0;

    // find(str, pos) – 2 tham số
    // str: chuỗi hoặc ký tự cần tìm
    // pos: vị trí bắt đầu tìm
    while ((pos = s.find(t, pos)) != string::npos) {
        cnt++;
        pos += t.length(); //nhảy qua vị trí từ vừa tìm thấy
    }

    cout << cnt;
}


// ----------------------------------------------------------------------------------------------
//? chuẩn hóa tên
/* 
& input:
hoang  dinh NAm
2/5/1999

& output:
Hoang Dinh Nam
02/05/1999
*/

// hàm viết hoa chữ cái đầu, và viết thường chữ cái sau
void convert(string &s) {
    s[0] = toupper(s[0]);
    for (int i = 1; i < s.size(); i++) {
        s[i] = tolower(s[i]);
    }
}

void main5() {
    string s;
    getline(cin, s);
    vector<string> res; //lưu các từ

    stringstream ss(s);
    string tmp;
    while(ss >> tmp) {
        res.push_back(tmp);
    }

    //* chuẩn hóa tên
    for (int i = 0; i < res.size(); i++) {
        convert(res[i]); //chuẩn hóa từ
        cout << res[i];
        if (i != res.size() - 1) cout << ' '; //nếu ko phải là từ cuối thì in ra dấu cách
    }

    cout << endl;

    //*chuẩn hóa ngày sinh về dd/mm/yyyy
    string ns;
    getline(cin, ns);

    if (ns[2] != '/') {
        // vd "2" thành "02"
        ns.insert(0, "0"); 
    }
    if (ns[5] != '/') {
        // vd "02/5" thành "02/05"
        ns.insert(3, "0");
    }
    cout << ns << endl;
}

// ----------------------------------------------------------------------------------------------
//? chuẩn hóa tên 2
/*
& input:
hoang   dINH  NaM

& output:
Hoang Dinh, NAM
NAM, Hoang Dinh
*/

void vietHoa(string &s) {
    for (int i = 0; i < s.size(); i++) {
        s[i] = toupper(s[i]);
    }
}

// void convert(string &s) {
//     s[0] = toupper(s[0]);
//     for (int i = 1; i < s.size(); i++) {
//         s[i] = tolower(s[i]);
//     }
// }

void main6() {
    string s;
    getline(cin, s);
    vector<string> res; //lưu các từ

    stringstream ss(s);
    string tmp;
    while(ss >> tmp) {
        res.push_back(tmp);
    }

    //* dòng 1
    for (int i = 0; i < res.size() - 1; i++) {
        convert(res[i]); // viết hoa chữ cái đầu
        cout << res[i];
        if (i != res.size() - 2) cout << ' '; //* -2 ở đây là phần từ trước phần tử cuối cùng
        else cout << ", ";
    }
    vietHoa(res[res.size() - 1]);
    cout << res.back() << endl; //in ra từ cuối cùng

    //* dòng 2
    cout << res.back() << ", "; //in ra từ cuối cùng

    for (int i = 0; i < res.size() - 1; i++) {
        convert(res[i]);
        cout << res[i];
        if (i != res.size() - 2) cout << ' '; 
        //ko in dấu cách ở phần tử cuối vì output là 3, 1 2
    }
}


// ----------------------------------------------------------------------------------------------
//! 25

//? tạo email và pass

/* 
& input
1
PHAN   THANH   GIAU  15/06/2007

& output
giaupt@xyz.edu.vn
1562007
*/

void main7() {
    int t; cin >> t;
    cin.ignore();

    while(t--) {
        string s;
        getline(cin, s);
        vector<string> res; //lưu các từ

        //biến chuỗi s thành chữ thường
        for (char &x : s) {
            x = tolower(x);
        }

        //tách từng từ
        stringstream ss(s);
        string tmp;
        while(ss >> tmp) {
            res.push_back(tmp);
        }

        //* email
        string email = "";
        int n = res.size() - 1; //số phần tử của chuỗi

        email += res[n-1]; //cộng tên vào chuỗi email (n-1 tên là cái vị trí trước ngày sinh)
        for (int i = 0; i < n - 1; i++) {
            email += res[i][0]; //cộng kí tự đầu của họ và tên đệm vào chuỗi email
        }
        email += "@xyz.edu.vn";
        cout << email << endl;

        //* pass (dòng 2)
        string ns = res.back(); //phần tử cuối cùng là ngày sinh
        stringstream ss2(ns);
        string num;
        // tách ngày sinh ra từng số
        while(getline(ss2, num, '/')) {
            int x = stoi(num);
            cout << x;
        }
        cout << endl;
    }
}

// ----------------------------------------------------------------------------------------------
//? tạo email và pass 2
//* giống bài trên nhưng những email bị trùng tên sẽ được thêm số thứ tự vào sau

/* 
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

void main8() {
    int t; cin >> t;
    cin.ignore();
    map<string, int> mp; //lưu các tên mail

    while(t--) {
        string s;
        getline(cin, s);
        vector<string> res; //lưu các từ

        //biến chuỗi s thành chữ thường
        for (char &x : s) {
            x = tolower(x);
        }

        //tách từng từ
        stringstream ss(s);
        string tmp;
        while(ss >> tmp) {
            res.push_back(tmp);
        }

        //* email (dòng 1)
        int n = res.size() - 1; //số phần tử của chuỗi

        string email = "";
        email += res[n-1]; //cộng tên vào chuỗi email (n-1 tên là cái vị trí trước ngày sinh)
        for (int i = 0; i < n - 1; i++) {
            email += res[i][0]; //cộng kí tự đầu của họ và tên đệm vào chuỗi email
        }

        mp[email]++; //lưu cái tên mail vào mảng mp, nếu có từ sau trùng thì tăng số lên

        //* check email này có bị trùng ko
        if (mp[email] == 1) {
            email += "@xyz.edu.vn";
        } else {
            //nếu trùng thì cộng theo stt số hiện theo mp[email]++ ở trên để biết là email thứ mấy
            //vd abc1@xyz.edu.vn, abc2@xyz.edu.vn,...
            email += to_string(mp[email]) + "@xyz.edu.vn";
        }

        cout << email << endl;

        //* pass (dòng 2)
        string ns = res.back(); //phần tử cuối cùng là ngày sinh
        stringstream ss2(ns);
        string num;
        // tách ngày sinh ra từng số
        while(getline(ss2, num, '/')) {
            int x = stoi(num);
            cout << x;
        }
        cout << endl;
    }
}

// ----------------------------------------------------------------------------------------------
//!35

//? kiểm tra chuỗi t có phải là subsequence của chuỗi s ko?
//subsequence là một số ký tự từ dãy ban đầu, giữ nguyên thứ tự
//nhưng có thể bỏ qua các phần tử ở giữa

/*
abcdabe
*/

void main9() {
    string s; cin >> s;
    string t = "ade";
    int pos = 0; //chỉ số kí tự tiếp theo trong t cần khớp

    //duyệt từng kí tự của s 
    for (char x : s) {
        if (x == t[pos]) {
            ++pos; //nếu có kí tự s[i] trùng với kí tự t[i] thì tăng t sang kí tự tiếp theo
        }
        if (pos == 3) { //nếu tăng đc hết nghĩa là có thể tạo thành subsequence
            cout << "YES\n";
            //! return 0;
        }
    }
    cout << "No\n";
}


// ----------------------------------------------------------------------------------------------
//? sắp xếp các chuỗi sao cho khi nối tất cả lại với nhau 
//? sẽ tạo thành chuỗi có giá trị lớn nhất theo thứ tự từ điển

/*
4
ab abc abcd aa
*/

bool cmp(string s, string t) {
    string st = s + t;
    string ts = t + s;
    return st > ts;
    //true - s đứng trước t
    //false - chỉ bt rằng s không nên đứng trước t
}

void main10() {
    int n; cin >> n;
    string a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a, a+n, cmp);

    for (string x : a) cout << x;
}


// ----------------------------------------------------------------------------------------------
//? Cho chuỗi S chỉ bao gồm các kí tự in thường, 
//? hãy đếm số lượng chuỗi con (chuỗi ký tự chứa các chữ cái liên tiếp)
//? mà có kí tự đầu = kí tự cuối giống nhau.

/*
& input:
abcda

& output: -> 6 vì (5 + 1 = 6)
5 là size() còn a...a là 1
a
b
c
d
a
abcda
*/

void main11() {
    string s; cin >> s;
    int cnt[256] = {0};
    for (char x : s) {
        cnt[x]++;
    }

    //* Đã đếm trước tất cả chuỗi con có độ dài 1.
    // Mỗi chuỗi đều có: ký tự đầu = ký tự cuối (vd a=a b=b)
    long long ans = s.size(); 

    //* Tiếp tục cộng thêm các chuỗi con có độ dài ≥ 2.
    for (int i = 0; i < 256; i++) {
        // Lấy số lần xuất hiện của ký tự hiện tại 
        // tính số cách chọn để 2 lần xuất hiện → cộng số đó vào đáp án
        // C(n,2) = n*(n-1) / 2
        ans += 1LL * cnt[i] * (cnt[i] - 1) / 2;
    }
    cout << ans << endl;
}

// ----------------------------------------------------------------------------------------------
//? tìm số bé nhất và và lớn nhất 
//? mà có m chữ số và tổng các chữ số bằng s

/*
4 32
*/

void main12() {
    int m, s; 
    cin >> m >> s;

    // 9*m < s vì lớn hơn 10 là thành 2 chữ số 
    // vd 9999 tổng s = 36, ko thể tạo ra tổng lớn hơn vì có m = 4
    if (9 * m < s || (s == 0 && m > 1)) {
        cout << "NOT FOUND";
    } else {
        int be[m] = {0};
        int lon[m] = {0};
        int tmp = s;

        //* tạo ra số lớn nhất (theo kiểu điền đầy)
        for (int i = 0; i < m; i++) {
            // vd 28 là 9-9-9-1
            if (s >= 9) {
                lon[i] = 9;
                s -= 9; //từng số trừ tổng về
            } else {
                lon[i] = s;
                s = 0;
            }
        }
        //* tạo ra số bé nhất
        --tmp; //để dành 1 đơn vị cho hàng đầu tiên, vì chữ số đầu tiên ko đc bằng 0
        //tránh trường hợp m = 3, s = 9 kiểu 0 0 9
        //sẽ fix thành 1 0 8

        for (int i = m-1; i >= 0; i--) { //từ phải qua (ngược với trên)
            if(tmp >= 9) {
                be[i] = 9;
                tmp -= 9;
            } else {
                be[i] = tmp; //chỗ cái i đầu tiên
                tmp = 0;
            }
        }
        be[0] += 1;
        /* vd 4 32
            chạy tới:
            i = 0 -> 4
            4 9 9 9
            tmp = 0

            sau đó:
            +=1 lên là 5 9 9 9
        */
        
        //* in ra
        for (int i = 0; i < m; i++) {
            cout << lon[i];
        }
        cout << endl;
        for (int i = 0; i < m; i++) {
            cout << be[i];
        }
    }
}

// ----------------------------------------------------------------------------------------------
//! 56

//? hãy tìm chuỗi con liên tiếp chứa các kí tự giống nhau dài nhất
//? nếu có nhiều xâu con thỏa mãn thì chọn xâu con có thứ tự từ điển lớn nhất
/*
zzaabc

output -> zz
*/

void main13() {
    string s; cin >> s;
    int cnt = 1;
    int res = 0; //lưu độ dài nhất
    char ans = s[0]; //lưu kí tự dài nhất
    
    s += "@"; //cộng kí tự bất kì vào cuối, để tránh trường hợp chuỗi "zzzzzzz" ko nhảy vào else nên ko đc cập nhật

    //bắt đầu từ 1, để check các kí tự trước
    for (int i = 1; i < s.size(); i++) {
        if(s[i] == s[i-1]) { //nếu giống phần tử trước
            ++cnt;
        } else {
            if (cnt > res) {
                /* vd chuỗi "zzzaabd"
                lúc này đã chạy tới i=3 là a
                nên cần cập nhật "zzz" đã chạy qua */
                res = cnt; //lưu kết quả vào res
                ans = s[i-1]; //cái vị trí trước hiện tại
            } else if (cnt == res) {
                ans = max(ans, s[i-1]); //so sánh kí tự có thứ tự từ điển lớn nhất
            }
            cnt = 1; //reset
        }
    }
    string kq = string(res, ans);
    cout << kq << endl;
}


// ----------------------------------------------------------------------------------------------
//? tìm số lớn nhất xuất hiện trong chuỗi

/*
abc123bba567ajsj50kkf099

output -> 567
*/

//* 28 tech (lỗi video)
// int main() {
//     string s; cin >> s;
//     vector<string> num;
//     string tmp = "tmp";

//     for (char x : s) {
//         if (isdigit(x)) {
//             //nếu là chữ số
//             tmp += x; //nối lần lượt các số
//         } else {
//             //trường hợp 00099 thành 99
//             //! đk size() phải ở trước để tránh chuỗi rỗng, nó check đk từ trái sang phải
//             while(tmp.size() > 1 && tmp[0] == '0') tmp.erase(0, 1); //xóa các số 0

//             if (tmp != "") {
//                 num.push_back(tmp); //add dãy số vừa nối đc vào mảng tmp
//             }
//             tmp = ""; //reset
//         }
//     }
// }





/*
Hàm này trả về true nếu số a lớn hơn số b:

Trường hợp 1 (độ dài bằng nhau): 
So sánh trực tiếp a > b theo thứ tự từ điển 
ví dụ: "567" > "123" vì chữ số đầu tiên '5' > '1'

Trường hợp 2 (độ dài khác nhau):
Chuỗi nào nhiều chữ số hơn thì chắc chắn lớn hơn 
ví dụ: "100" có 3 chữ số sẽ lớn hơn "99" chỉ có 2 chữ số
*/

bool isGreater(string a, string b) {
    // Nếu độ dài bằng nhau thì so sánh theo thứ tự từ điển
    if (a.length() == b.length()) {
        return a > b;
    }
    // Nếu độ dài khác nhau thì số nào dài hơn sẽ lớn hơn
    return a.length() > b.length();
}

int main() {
    // res: Lưu kết quả số lớn nhất tìm được.
    // cur: Lưu số hiện tại đang được tạo ra trong quá trình duyệt.
    string s, res = "", cur = "";
    cin >> s;
    s += "a"; // Thêm ký tự rác để dễ xử lý số ở cuối xâu

    for (char c : s) {
        if (isdigit(c)) {
            if (cur == "0") cur = ""; // Tự động loại bỏ số 0 ở đầu
            cur += c; //nối tiếp vào chuỗi số
        } else if (cur != "") {
            // Nếu res chưa có gì (res == "") hoặc cur lớn hơn res, cập nhật res = cur.
            if (res == "" || isGreater(cur, res)) {
                res = cur;
            }
            cur = ""; // Reset cho số tiếp theo
        }
    }

    cout << res << "\n";
}