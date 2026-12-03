#include <bits/stdc++.h>
using namespace std;

//! Bai 1 - chuoi

//? a) Xuất chuỗi S theo chiều ngược lại.
// int main() {
//     string S;
//     cout << "Nhap chuoi S: ";
//     // Dung getline de nhan duoc ca chuoi co khoang trang
//     getline(cin, S);

//     cout << "Chuoi sau khi dao nguoc: ";
//     // Chạy từ chỉ số cuối cùng (length - 1) về 0
//     for (int i = S.length() - 1; i >= 0; i--) {
//         cout << S[i];
//     }

//     return 0;
// }

//? b) Đếm xem chuỗi S gồm bao nhiêu kí tự là chữ cái, bao nhiêu kí tự là chữ số.
// #include <cctype> // Thư viện để dùng hàm isalpha và isdigit
// int main() {
//     string S;
//     cout << "Nhap chuoi S: ";
//     getline(cin, S);

//     int countLetters = 0;
//     int countDigits = 0;

//     for (int i = 0; i < S.length(); i++) {
//         if (isalpha(S[i])) {
//             //* Kiểm tra nếu là chữ cái (A-Z, a-z)
//             countLetters++;
//         } else if (isdigit(S[i])) { 
//             //* Kiểm tra nếu là chữ số (0-9)
//             countDigits++;
//         }
//     }

//     cout << "So luong chu cai: " << countLetters << endl;
//     cout << "So luong chu so: " << countDigits << endl;

//     return 0;
// }

//? c) bỏ khoảng trắng thừa, chữ cái đầu tiên mỗi từ viết hoa
void chuanHoaChuoi(string &s) {
    stringstream ss(s);
    string word, result = "";

    while (ss >> word) { // Tách từng từ, bỏ qua mọi khoảng trắng
        for (int i = 0; i < word.length(); i++) {
            if (i == 0) {// Viết hoa chữ cái đầu tiên
                word[i] = toupper(word[i]); //word[0] -> hello -> Hello
            } else {
                word[i] = tolower(word[i]);// chuyển các kí tự còn lại trong mỗi từ về chữ thường
            }
        }
        // Ghép vào chuỗi kết quả
        if (result == "") {//đang trống
            result = word;//lấy từ đầu tiên
        } else {
            result += " " + word;
        }
    }

    s = result;
}
int main() {
    string s;
    cout << "Nhap chuoi S: ";
    getline(cin, s);

    chuanHoaChuoi(s);

    cout << "Chuoi sau khi chuan hoa: \"" << s << "\"" << endl;

    return 0;
}

//? d) Chuỗi S có phải là “Ngon ngu lap trinh C++ 2015” hay không?
// int main() {
//     string S;
//     cout << "Nhap chuoi S: ";
//     getline(cin, S);

//     string mau = "Ngon ngu lap trinh C++ 2015";

//     if (S == mau) {
//         cout << "Ket qua: Chuoi S CHINH LA \"" << mau << "\"" << endl;
//     } else {
//         cout << "Ket qua: Chuoi S KHONG PHAI la \"" << mau << "\"" << endl;
//     }

//     return 0;
// }

//? e) Hãy xóa tất cả các kí tự không phải là chữ cái khỏi S
// int main() {
//     string S;
//     cout << "Nhap chuoi S: ";
//     getline(cin, S);

//     string result = "";

//     for (int i = 0; i < S.length(); i++) {
//         // Nếu là chữ cái thì mới thêm vào chuỗi result
//         if (isalpha(S[i])) {
//             result += S[i];
//         }
//     }

//     cout << "Chuoi sau khi loc (chi con chu cai): " << result << endl;

//     return 0;
// }

//? f) Thay thế các chữ in hoa trong S bằng kí tự dấu *
// int main() {
//     string S;
//     cout << "Nhap chuoi S: ";
//     getline(cin, S);

//     for (int i = 0; i < S.length(); i++) {
//         // Nếu ký tự tại vị trí i là chữ in hoa
//         if (isupper(S[i])) {
//             S[i] = '*'; // Thay thế bằng dấu *
//         }
//     }

//     cout << "Chuoi sau khi thay the: " << S << endl;

//     return 0;
// }

//? g) Thêm vào cuối chuỗi S chuỗi “Hello”
// int main() {
//     string S;
//     cout << "Nhap chuoi S: ";
//     getline(cin, S);

//     // Cách 1:
//     S += "Hello";

//     // Cách 2:
//     // S.append("Hello");

//     cout << "Chuoi sau khi them: " << S << endl;

//     return 0;
// }

//! Bai 2 - chuoi

//& Câu a: Hàm tách Họ (Từ đầu tiên)
string layHo(string fullName) {
    string ho = "";
    for (int i = 0; i < fullName.length(); i++) {
        if (fullName[i] == ' ') break; // Gặp dấu cách đầu tiên thì dừng
        ho += fullName[i];
    }
    return ho;
}

//& Câu b: Hàm tách Tên (Từ cuối cùng)
//* Cách 1
// string layTen(string fullName) {
//     string ten = "";
//     int n = fullName.length();
//     int i = n - 1;
    
//     // Chạy ngược từ cuối lên để tìm dấu cách cuối cùng
//     while (i >= 0 && fullName[i] != ' ') {
//         i--;
//     }
    
//     // Sau khi tìm thấy dấu cách, hốt các ký tự từ đó đến hết
//     for (int j = i + 1; j < n; j++) {
//         ten += fullName[j];
//     }
//     return ten;
// }
// //* Cách 2
// // string layTen(string fullName) {
// //     // Chuyển string về const char* để lấy địa chỉ vùng nhớ
// //     const char* hoTen = fullName.c_str(); 
    
// //     int n = fullName.length();
// //     // Dùng con trỏ trỏ vào ký tự cuối cùng
// //     const char *p = hoTen + n - 1; 

// //     while (p >= hoTen && *p != ' ') {
// //         p--;
// //     }

// //     // Trả về phần chuỗi từ sau dấu cách đến hết
// //     return string(p + 1); 
// // }

// int main() {
//     string fullName[50];
//     string firstName[50]; // Lưu Họ (câu a)
//     string lastName[50];  // Lưu Tên (câu b)

//     int n;
//     cout << "Nhap so luong sinh vien (n < 50): ";
//     cin >> n;
//     cin.ignore();

//     for (int i = 0; i < n; i++) {
//         cout << "Nhap ho va ten SV " << i + 1 << ": ";
//         getline(cin, fullName[i]);

//         firstName[i] = layHo(fullName[i]);
//         lastName[i] = layTen(fullName[i]);
//     }

//     cout << "\n" << "STT\t" << "HO VA TEN\t\t" << "HO\t\t" << "TEN" << endl;

//     for (int i = 0; i < n; i++) {
//         cout << i + 1 << "\t" << fullName[i] << "\t\t" << firstName[i] << "\t\t" << lastName[i] << endl;
//     }

//     return 0;
// }