#include <bits/stdc++.h>
using namespace std;

//! b16

//? Cho ma trận vuông, hãy đếm các snt trên đường chéo chính và d/c phụ
//? và mỗi *phần tử* là snt thỏa mãn chỉ đếm 1 lần
/*
4
1 2 3 4
5 6 7 8
9 10 1 2
2 3 5 7
*/

bool nt(long long n) {
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }
    return n > 1;
}

void main1() {
    int n; cin >> n;
    int a[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    int cnt = 0;

    for (int i = 0; i <n; i++) {
        if (nt(a[i][i])) ++cnt; // đường chéo chính
        if(nt(a[i][n-i-1])) ++cnt; // đường chéo phụ
    }

    //* nếu ma trận có cấp là lẻ
    //* để tránh trường hợp phần tử ở giữa bị đếm 2 lần
    if (n % 2 == 1) {
        if (nt(a[n/2][n/2])) --cnt; //nếu phần tử ở giữa là snt thì chỉ đếm 1 lần
        // [n/2] là chỉ số ở giữa
    }

    cout << cnt << endl;
}


// -------------------------------------------------------------------------------------
//? Cho ma trận vuông, hãy đếm các số nguyên tố trên đường chéo chính và phụ
//? và mỗi *giá trị* là snt thỏa mãn chỉ đếm 1 lần
// giống bài trên, nhưng khác ở chỗ đếm giá trị vd: có hai số 7 thì chỉ đếm 1 lần
/*
3
1 2 3
4 5 6
7 8 9
*/

void main2() {
    int n; cin >> n;
    int a[n][n];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    set<int> se; //*để lưu các giá trị ko trùng nhau

    for (int i = 0; i < n; i++) {
        if(nt(a[i][i])) se.insert(a[i][i]); // đường chéo chính
        if(nt(a[i][n-i-1])) se.insert(a[i][n-i-1]); // đường chéo phụ
    }

    cout << se.size() << endl;
}

// -------------------------------------------------------------------------------------
//! b16 - 30
//? Bài toán Maximum Path Sum
//? Cho ma trận, tìm đường đi từ ở [1,1] tới ô [N, M] 
//? sao cho tổng các số trên đường đi là lớn nhất có thể
//? biết rằng mỗi bước chỉ có thể đi từ ô hiện tại xuống ô phía dưới hoặc đi sang phải

/*
3 3
1 2 2
3 10 2
5 7 2
*/

/* mảng sau cập nhật cộng dồn đường đi
    1.   3   5
    4.  14.  16
    9   21.  23.
*/

void main3() {
    int n, m;
    cin >> n >> m;
    int a[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    // quy hoạch động (cộng dồn)
    // và đoạn code này theo thứ tự duyệt của vòng for, chứ ko đi theo kiểu con trỏ
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            //& nếu đang ở ô xuất phát thì bỏ qua, tránh truy cập ra chỉ số âm -1
            if (i == 0 && j == 0) continue;

            //* trường hợp đang ở các ô biên là nằm ở hàng hoặc cột đầu tiên
            //* để tránh chỉ số -1 nếu rơi vào cái else kia (ko cộng dồn đc pt trước)
            if (i == 0) { // Hàng đầu tiên: chỉ có thể đi từ trái sang
                a[i][j] += a[i][j - 1]; //pt hiện tại cộng dồn với pt trước
            }
            else if (j == 0) { // Cột đầu tiên: chỉ có thể đi từ trên xuống
                a[i][j] += a[i - 1][j];
            }

            //* trường hợp còn lại 
            else {
                //cộng dồn với hướng đi có số lớn nhất của max(trên xuống dưới, trái sang phải)
                a[i][j] += max(a[i - 1][j], a[i][j - 1]); 
            }
        }
    }
    cout << a[n - 1][m - 1] << endl; //in ra ô cuối cùng (sau khi ma trận được cập nhật)
}

// -------------------------------------------------------------------------------------
//? Cho ma trận nhị phân, có một con chuột bắt đầu từ ô [s, t] và tìm đường tới ô [u, v]
//? mỗi bước con chuột có thể di chuyển từ ô hiện tại sang các ô chung cạnh
//? Chỉ được đi qua các ô có giá trị 1.
//? Hãy kiểm tra xem có tồn tại đường đi từ [s, t] đến [u, v] hay ko?

/* đi từ [1,1] đến [3,5]
3 5
1 1 3 5

1 0 1 0 0
0 1 1 1 1
1 0 0 0 1
*/

int dx[4] = {-1, 0, 0, 1}; //lên, trái, phải, xuống
int dy[4] = {0, -1, 1, 0};

int n, m, a[100][100];

void conChuot(int i, int j) {
    a[i][j] = 0; //đã check

    for (int k = 0; k < 4; k++) {
        int i1 = i + dx[k];
        int j1 = j + dy[k];
        if (i1 >= 1 && i1 <= n && j1 >= 1 && j1 <= m && a[i1][j1] == 1) { 
            conChuot(i1, j1);
        }
    }
}

void main4() {
    cin >> n >> m;
    int s, t, u , v; 
    //vì bài này nhập vào chỉ số nên mảng, vòng for... cũng phải bắt đầu từ chỉ số 1
    cin >> s >> t >> u >> v;

    for (int i = 1; i <= n; i++)  {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }

    conChuot(s, t);
    if (a[u][v] == 1) {
        //nếu điểm cuối vẫn = 1, nghĩa là ô đó chưa được check, nên ko có đường đi tới đó
        cout << "No\n";
    } else {
        cout << "Yes\n";
    }
}

// -------------------------------------------------------------------------------------
//? Cho ma trận vuông, hãy in ra theo hình con rắn
// Hàng đầu tiên: trái → phải
// Hàng thứ hai: phải → trái
// Hàng thứ ba: trái → phải
// Hàng thứ tư: phải → trái
// ... cứ xen kẽ như vậy cho đến hết ma trận.

/*
3
1  2  3
4  5  6
7  8  9
*/

void main5() {
    int n;
    cin >> n;
    int a[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    // in ra lần lượt theo hình con rắn
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) { // hàng chẵn
            for (int j = 0; j < n; j++) {
                cout << a[i][j] << " ";
            }
        } else { // hàng lẻ
            for (int j = n - 1; j >= 0; j--) {
                // j-- đi lùi để in phải sang trái
                cout << a[i][j] << " ";
            }
        }
    }
}

// -------------------------------------------------------------------------------------
//? Cho ma trận vuông, hãy in ra các phần tử trên viền của ma trận
/*
4
1 2 3 4
5 6 7 8
1 2 3 4
5 6 7 8
*/

/* thành như này
    1 2 3 4 
    5     8 
    1     4 
    5 6 7 8 
*/

void main6() {
    int n;
    cin >> n;
    int a[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == 0 || i == n - 1 || j == 0 || j == n - 1) { //đk các phần tử ở đường biên
                cout << a[i][j] << " ";
            } else {
                cout << "  ";
            }
        }
        cout << endl;
    }
}

// -------------------------------------------------------------------------------------
//? cho ma trận vuông, hãy in ra các số xuất hiện ở tất cả hàng theo thứ tự từ bé đến lớn
//? mỗi giá trị xuất hiện chỉ liệt kê 1 lần
/*
& input:
4
1 2 3 4
2 3 4 5
0 2 3 4
2 3 4 6

& output:
2 3 4
*/

int main() {
    int n; cin >> n;
    int a[n+1][n+1]; //+1 vì lưu chỉ số từ 1
    map<int, int> mp; //đánh dấu số đã xuất hiện liên tiếp bao nhiêu hàng (số-số_hàng)

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }   

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            /* a[i][j] là giá trị x đang xét
            mp[x] lưu số thứ tự của hàng gần nhất mà x đã xuất hiện liên tiếp

            * Nếu đang xét hàng đầu tiên (i == 1):
            mp[x] mặc định = 0 nếu x đó chưa tồn tại trong map
            nên mp[x] == i - 1 (0) -> x được ghi nhận ở hàng 1

            * Nếu i > 1:
            mp[x] == i - 1 nghĩa là x đã xuất hiện liên tiếp
            từ hàng 1 đến hàng i - 1
            nếu x tiếp tục xuất hiện ở hàng i thì cập nhật mp[x] = i */
            if(mp[a[i][j]] == i-1) {
                mp[a[i][j]] = i;
            }
        }
    }

    bool check = false;
    for (auto it : mp) {
        if(it.second == n) { //kiểm tra x nào đã xuất hiện ở tất cả các hàng
            cout << it.first << ' '; //in ra x đó
            check = true;
        }
    }
    if(!check) {
        cout << "NOT FOUND\n";
    }
}



