#include <bits/stdc++.h>
using namespace std;

//! b16 52 - String

void main1() {
    string a = "Hello world";
    cout << a << endl; //in ra
    cout << a.length() << endl; // hoặc .size() để trả về độ dài chuỗi


    //& nếu ở dưới có getline(), thì tại dòng này nhập \n sẽ bị trôi lệnh hàm getline() ở dưới
    int x; cin >> x;
    cin.ignore(1); //* cách khắc phục, tham số 1 có nghĩa là loại bỏ 1 kí tự, ở đây là '\n' còn lại ở cin dòng trên

    string b;
    getline(cin, b); // (nguồn_đọc, biến_lưu) và dừng nhập khi gặp dấu xuống dòng \n
    cout << b << endl;
}



/*
3
nguyen van a
20
nguyen van b
30
nguyen van c
50
*/
void main2() {
    int t; cin >> t;
    cin.ignore();
    while(t--) {
        string s;
        getline(cin, s);
        int tuoi; cin >> tuoi;
        cin.ignore();

        cout << "kq: "<< s << endl;
        cout << "kq: "<< tuoi << endl;
    }
}



void main3() {
    //* duyệt từng chữ cái, vì string gần giống mảng
    // và mỗi chữ cái ở đây là char
    string s;
    getline(cin, s);
    // for (int i = 0; i < s.size(); i++) {
    //     cout << s[i] << endl;
    // }

    //* hoặc có thể dùng for each
    for (char x : s) {
        cout << x << endl;
    }

    //* dùng iterator
    for (auto it = s.begin(); it != s.end(); ++it) {
        cout << *it << endl;
    }

    //* in ra kí tự cụ thể
    cout << s[0] << endl; //kí tự đầu tiên hoặc s.front()
    cout << s[s.size() - 1] << endl; //kí tự cuối cùng hoặc s.back()
}



//& một số hàm chức năng với char
//* isdigit(char c) check chữ số
//* islower(char c) check in thường
//* isupper(char c) check in hoa
//* isalpha(char c) check chữ cái
// các hàm này ko làm thay đổi kí tự gốc
//* int tolower(char c) trả về kí tự in thường theo mã ascii
//* int topper(char c) trả về kí tự in hoa theo mã ascii



//? nhập vào string đếm xem có bao nhiêu kiểu kí tự
void main4() {
    string s;
    getline(cin, s);
    int chuSo = 0, chuCai = 0, dacBiet = 0;

    for (char x : s) {
        if (isdigit(x)) ++chuSo;
        else if (isalpha(x)) ++chuCai;
        else ++dacBiet;
    }
    cout << chuSo << ' ' << chuCai << ' ' << dacBiet << endl;
}


//? chuyển chuỗi sang in hoa
void main5() {
    string s = "Nguyen Van A";

    for (char &c : s) {
        c = toupper(c);
    }
    cout << s;
}


//? cách tự định nghĩa hàm in hoa chuỗi
string to_upper(string s){
    for(int i = 0; i < s.size(); i++){
        s[i] = toupper(s[i]); //vì s[i] là char, nên toupper trả int sẽ tự chuyển lại char
    }
    return s;
}

// ----------------------------------------------------------------------------------------------
//& 1h32 

void main6() {
    //* nối chuỗi
    string a = "dao";
    string b = "fann";

    string c = a + b;
    cout << c  << endl;


    //* chuyển đổi str sang số (hàm này chỉ áp dụng cho string)
    string s = "012345";

    cout << stoi(s) << endl; //chuyển str -> int
    cout << stoll(s) << endl; //chuyển str -> long long

    //* chuyển số sang str
    int n = 1234;
    cout << to_string(n) << endl; //từ c++ 11

    //* tạo chuỗi gồm count kí tự giống nhau
    string y(5, 'A');
    cout << y << endl; //AAAAA


    //* nhập số lớn bằng str
    string s2; cin >> s2;
    int sum = 0;
    for (char x : s2) {
        //* cách 1
        sum += x - '0'; //biến kí tự chữ số thành số nguyên

        //* cách 2 (ko tối ưu)
        // string tmp(1, x); //gọi constructor của string(size_t count, char ch)
        // sum += stoi(tmp); //chuyển str sang int
    }
    cout << sum << endl;
}


// ----------------------------------------------------------------------------------------------
//? đếm tần suất xem mỗi kí tự xuất hiện bao nhiêu lần

//& cách 1
void main7() {
    string s;
    getline(cin, s);
    map<char, int> mp;
    for (char x : s) {
        mp[x]++;
    }
    for (auto it : mp) {
        cout << it.first << ' ' << it.second << endl;
    }
}

//& cách 2
void main8 () {
    string s;
    getline(cin, s);
    int dem[256] = {0}; //vì mã ascii từ 0-255

    for (char x : s) {
        dem[x]++; // x là mã ascii
    }

    for (int i = 0; i < 255; i++) {
        if(dem[i] != 0) {
            cout << (char)i << ' ' << dem[i] << endl;
        }
    }
}


// ----------------------------------------------------------------------------------------------
//? tách các từ trong string

int main() {
    string s; 
    getline(cin, s);
    
    //stringstream có công dụng tách từng từ
    stringstream ss(s); //khoi tao ss = s
    string word; //lưu mỗi từ
    
    //* tách theo dấu cách
    // tách với ' ', '\n', '\t'
    while(ss >> word) {
        cout << word << endl;
    }

    //* tách theo kí tự '-' 
    while(getline(ss,word,'-')) {
        cout << word << endl;
    }
}


//? stringstream còn có thể ghi dữ liệu giống cout
void main10() {
    stringstream ss;
    
    ss << 123;
    ss << " ";
    ss << 456;
    
    string s = ss.str(); //str() dùng để lấy toàn bộ nội dung hiện có trong trong stream dưới dạng string
    cout << s;
}


//? cách tách từng từ ko dùng stringstream
void main11() {
    string s = "nguyen van a";
    string word = "";

    for (char c : s) {
        if (c != ' ') { //tách theo dấu cách
            word += c;
        } else {
            if (!word.empty()) { //nếu ko rỗng
                cout << word << endl; //thì in ra
                word.clear();
            }
        }
    }

    // dùng cho trường hợp từ cuối cùng thường ko có dấu cách phía sau
    if (!word.empty())
        cout << word << endl;
}