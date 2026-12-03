#include <bits/stdc++.h>
using namespace std;

//! b24 - 1h32


//& stack - LIFO (vào cuối ra đầu)
void main1() {
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    
    cout << st.top() << endl; //in ra phần tử ở đỉnh stack

    st.pop();// lấy pt ra
    cout << st.size() << endl; //số phần tử
    cout << st.empty() << endl; //kiểm tra rỗng ko
}


//? kiểm tra một chuỗi dấu ngoặc () có hợp lệ hay không
void main2() {
    string s = "(()())";
    stack<char> st;

    for (char x : s) {
        if (x == '(') {
            st.push(x); //gặp mở ngoặc đưa vào stack
        } else {
            if (st.empty()) {
                cout << "NO\n"; //chạy khi gặp ")" nhưng stack rỗng
                //! return 0;
            }
            st.pop();
            // nếu stack đang có "(" thì Gặp ")" sẽ pop() ra 
            // tức là một cặp "()" đã đc ghép thành công
        }
    }
    if (st.empty()) cout << "YES\n"; //nếu duyệt hết mà rỗng nghĩa là ngoặc đã ghép đc hết
    else cout << "NO\n";
}



// -------------------------------------------------------------------------------------------------

//& hàng đợi - FIFO (first in first out)
void main3() {
    queue<int> q;

    q.push(100);
    q.push(36);
    q.push(67);

    cout << q.size() << endl;
    cout << q.front() << endl; //đỉnh hàng đợi
    cout << q.back() << endl; //đuôi hàng đợi

    q.pop(); //xóa đỉnh
}


//? sinh ra 100 số đầu tiên chỉ gồm chữ số 6 và 7
/* 
.              6               7
.            /   \           /   \
.           /     \         /     \
.         66       67      76       77
.         / \      / \     / \      / \
.        /   \    /   \   /   \    /   \
.       666 667 676 677  766 767  776  777
.     ... 
là cứ lấy ra 1 số từ hàng đợi rồi thêm 6 hoặc 7 vào đuôi
*/
int main() {
    queue<long long> q;
    q.push(6); 
    q.push(7);

    vector<long long> lp;
    while(1) {
        long long dinh = q.front(); //lấy ra số ở đầu hàng
        q.pop();

        lp.push_back(dinh); //lưu các số đã đc sinh ra

        if (lp.size() == 100) break;
        //thêm 6 hoặc 7 vào cuối
        q.push(dinh * 10 + 6);
        q.push(dinh * 10 + 7);
    }
    for (long long x : lp) cout << x << endl;
}


//* cách 2
// int main() {
//     queue<string> q;
//     q.push("6");
//     q.push("7");

//     for (int i = 0; i < 100; i++) {
//         string x = q.front();
//         q.pop();

//         cout << x << endl;

//         q.push(x + "6");
//         q.push(x + "7");
//     }
// }

