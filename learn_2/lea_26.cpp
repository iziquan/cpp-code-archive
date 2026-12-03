#include <bits/stdc++.h>
using namespace std;

//! b28 - fstream


//* ifstream: đọc file
//* ofstream: ghi file (nếu file chưa có thì sẽ tự tạo)
//* fstream: cả đọc và ghi file

void main1() {
    ifstream in;
    ofstream out;

    //*mở file
    in.open("lea_26.txt", ios::in); 
    out.open("lea_26.txt", ios::app);

    //*kiểm tra có mở đc ko
    if (in.is_open()) {
        cout << "OK" << endl;
    } else {
        cout << "NO" << endl;
    }


    //*nhập vào là chuỗi
    vector<string> res;
    string s;
    while (getline(in, s)) {
        res.push_back(s);
    }
    for (string x : res) {
        cout << x << endl;
    }


    //*luồng vào từ in
    // int n; in >> n; 
    // int a[n];
    // for (int i = 0; i < n; i++) {
    //     in >> a[i];
    // }
    // for (int i = 0; i < n; i++) {
    //     cout << a[i] << ' ';
    // }


    //*ghi file
    // out << "\nXin chao"; 


    //đóng file
    in.close(); 
}


// --------------------------------------------------------------------------------

string taoEmail(string ten) {
    stringstream ss(ten);
    string word;
    vector<string> v;

    while (ss >> word) {
        v.push_back(word);
    }

    string res = "";
    for (char x : v.back()) { //từ cuối
        res += tolower(x);
    }
    for (int i = 0; i < v.size() - 1; i++) {
        res += tolower(v[i][0]); //lấy mỗi chữ cái đầu
    }
    res += "@hust.edu.vn";
    return res;
}

string taoMatKhau(string ten, string ns) {
    string res = "";
    for (char x : ten) {
        if (x != ' ') {
            res += toupper(x);
        }
    }
    for (char x : ns) {
        if (x != '/') res += x;
    }
    return res;
}

int main() {
    ifstream in;
    ofstream out;

    //*mở file
    in.open("lea_26-1.txt"); 
    out.open("lea_26-2.txt", ios::out | ios::trunc);

    vector<string> v;
    string s;
    while (getline(in, s)) { //vào từ luồng in
        v.push_back(s);
    }

    for (string x : v) { //duyệt từng dòng trong file input
        stringstream ss(x);
        string token;
        string ten = "", ns = "";

        //tách từng từ ra theo dấu cách
        while (ss >> token) {
            if (!isdigit(token[0])) {
                //nếu gặp từ ns do bắt đầu từ số nên ko thêm vào
                ten += token + " ";
            } else {
                ns = token; //nếu cụm từ bắt đầu từ số, tức là ns
            }
        }
        out << taoEmail(ten) << " | " << taoMatKhau(ten, ns) << endl;
    }

    in.close();
    out.close();
}


