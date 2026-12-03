#include <bits/stdc++.h>
using namespace std;

//! b24 - Linked List

/* sự khác nhau giữa 2 vòng lặp
[10] → [20] → [30] → NULL
? while (tmp != NULL) tmp = tmp->next; 
    tmp → 10
    tmp → 20 
    tmp → 30
    tmp → NULL (stop) chạy qua hết các phần tử

? while (tmp->next != NULL) tmp = tmp->next;
    tmp → 10  
    tmp → 20  
    tmp → 30  (stop) dừng ở phần tử cuối
*/

struct Node {
    //data
    int x;
    //references
    Node* next; //con trỏ đến node tiếp theo
};


//*tạo node mới từ thông tin đã có
Node* taoNode(int data) {
    //cấp phát động 1 node, nếu ko dùng cấp phát động, thì tmp sẽ bị biến mất sau khi hàm taoNode() chạy xong
    Node* tmp = new Node(); //tạo node mới, rồi lưu vào địa chỉ vào con trỏ tmp

    tmp->x = data; //tmp->x là (*tmp).x
    tmp->next = NULL;

    return tmp; //trả về địa chỉ của vùng nhớ đó nên hàm có kiểu dữ liệu là pointer
}

//*kiểm tra linked list có bao nhiêu phần tử
int Size(Node* head) { //head là con trỏ tới node đầu tiên
    int dem = 0;
    while (head != NULL) {//chạy qua hết các node, tới node null
        ++dem;
        head = head->next; //nhảy sang địa chỉ node tiếp theo trong linked list
    }
    return dem;
}

//*in ra
void display(Node* head) {
    cout << "\n-----------------------------" << endl;
    while(head != NULL) {
        cout << head->x << ' ';
        head = head->next;
    }
    cout << "\n-----------------------------" << endl;
}

//*thêm node với vào đầu danh sách node
void themDau(Node* &head, int data) {
    Node* moi = taoNode(data);

    if (head == NULL) { //node rỗng
        head = moi;
    } else { //đang có phần tử
        moi->next = head; //vì thêm vào đầu danh sách, nên cái node mới gắn đuôi vào đầu cái node cũ
        head = moi; //Cập nhật head để nó trỏ vào vị trí Node mới làm head
    }
}

//*thêm cuối
void themCuoi(Node* &head, int data) {
    Node* moi = taoNode(data);

    if (head == NULL) {
        head = moi;
    } else {
        Node* tmp = head; //tránh dùng thẳng head sẽ bị mất vị trí đầu
        while (tmp->next != NULL) { //tìm node cuối cùng, tức node có đuôi null
            tmp = tmp->next;
        }
        tmp->next = moi; //lưu địa chỉ của node mới, do tmp lưu vị trí của con trỏ cuối
    }
}

//*thêm giữa
void themGiua(Node* &head, int data, int pos) {
    int n = Size(head);

    if (pos < 1 || pos > n + 1) {
        cout << "Sai vị trí!";
        // !return 0;
    }

    if (pos == 1) { //là vị trí đầu
        themDau(head, data);
    } else if (pos == n + 1) { //vị trí sau node cuối
        themCuoi(head, data); 
    } else {
        Node* tmp = head;
        for (int i = 1; i < pos - 1; i++) { //dịch ra trước vị trí chèn
            tmp = tmp->next;
        }

        Node* moi = taoNode(data);
        //ko nên đảo thứ tự 2 dòng này, sẽ bị mất tham chiếu
        moi->next = tmp->next; //đuôi mới lưu vị trí đuôi của tmp
        tmp->next = moi; //đuôi tmp lưu vị trí của node mới
    }
}

/*
* vd: chèn giữa vào vị trí 3
head
↓
[10] → [20] → [30] → [40] → NULL (ban đầu)
1       2      3      4

* themGiua(head, 25, 3); 
tmp
↓
[20] → [30] → [40]
        ↑
    tmp->next

moi
↓
[25 | NULL]

[10] → [20] → [25] → [30] → [40] (kết quả)
*/

//--------------------------------------------------------------------
//! 43


//* xóa node đầu tiên
void xoaDau(Node* &head) {
    if (head == NULL) {
        cout << "DSLk rỗng" << endl;
        //! return 0;
    } 
    Node* tmp = head; //lưu cái node đầu ra ngoài
    head = head->next; //cho head là cái node đầu mới
    delete tmp; //xóa node đó
}

//* xóa cuối
void xoaCuoi(Node* &head) {
    if (head == NULL) {
        cout << "DSLk rỗng" << endl;
        //! return 0;
    } 

    Node* p = head;
    Node* q = NULL; //chạy sau p, để giữ lại node ngay trước node cần xóa
    while(p->next != NULL) {
        q = p; //con trỏ chạy sau
        p = p->next;
    }
    delete p;

    //* xử lý sau khi đã delete p
    if (q == NULL) { 
        //nếu dslk chỉ 1 node
        head = NULL;
    } else { 
        //khi có từ 2 node trở lên
        q->next = NULL; //trỏ đuôi mới
    }
}

/*
p  = tìm node cuối
q  = giữ node trước node cuối

[10] → [20] → [30] → NULL
↑       ↑       ↑
        q       p

delete p
[10] → [20] ────────> NULL
        ↑
        q
*/



//! 1h5

//* xóa giữa
void xoaGiua(Node* &head, int pos) {
    int n = Size(head);

    if (pos < 1 || pos > n) {//check cả dslk rỗng
        cout << "Sai vị trí!";
        //! return 0;
    }

    Node* p = head;
    Node* q = NULL; //chạy sau p
    for (int i = 1; i < pos; i++) { //chạy tới node cần xóa
        q = p; //Node ngay trước p
        p = p->next;
    }

    if (q != NULL) { //có node đứng trước node cần xóa
        q->next = p->next; //bỏ liên kết ở giữa
    } else {
        //ko có node đứng trước, p là node đầu tiên (pos = 1) thì vòng for kia ko chạy
        head = head->next; //giống hàm xoaDau()
    }
    delete p;
}

/*
*vd: xóa giữa ở vị trí 3
head
↓
[10] → [20] → [30] → [40] → NULL (ban đầu)
1       2      3      4

xoaGiua(head, 3) //cần xóa node [30]

        q       p
        ↓       ↓
[10] → [20] → [30] → [40]

[10] → [20] ───────> [40] (kết quả)
        q
*/



//! 1h20

//? tìm kiếm 1 phần trong dslk
bool timKiem(Node* head, int val) {
    while (head != NULL) {
        if (head->x == val) return true;
        head = head->next;
    }
    return false;
}

//? sắp xếp tăng dần (Selection Sort)
void sortNode(Node* &head) {
    for (Node* i = head; i != NULL; i = i->next) {
        Node* min = i;

        //j = i->next giống với j = i + 1
        for (Node* j = i->next; j != NULL; j = j->next) {
            if (j->x < min->x) {//duyệt j nhỏ nhất rồi gán vào min
                min = j; //tìm giá trị nhỏ nhất
            }
        }
        swap(i->x, min->x);
    }
}

//? đảo dslk
void daoNguoc(Node* &head) {
    Node* prev = NULL; //vị trí trước cur
    Node* cur = head; //vị trí hiện tái

    while (cur != NULL) {
        Node* next = cur->next; //Lưu đường đi tiếp theo
        cur->next = prev; //Đảo chiều, tức là trỏ next ngược lại
        //tiến lên
        prev = cur;
        cur = next;
    }
    head = prev; //head trỏ vào đầu tiên sau khi dslk đã đc đảo
}

/* 
* Ban đầu:
prev        cur
↓            ↓
NULL       [10] → [20] → [30] → NULL
--------------------------------------------
* xử lý node 10
next
↓
[20] → [30] → NULL

cur
↓
[10] → NULL    //cur->next = prev  (đảo chiều)
--------------------------------------------
prev             cur
↓                 ↓
[10] → NULL      [20] → [30] → NULL
--------------------------------------------
* xử lý node 20
next
↓
[30] → NULL

                cur
                ↓
NULL ← [10] ← [20]    (đảo chiều)
--------------------------------------------
prev       cur
↓           ↓
[20]       [30] → NULL
↓
[10] → NULL
--------------------------------------------
* xử lý node 30
next → NULL

[30] → [20] → [10] → NULL   (đảo chiều)
--------------------------------------------
prev
↓
[30] → [20] → [10] → NULL

cur
↓
NULL
--------------------------------------------
* gán head = prev
head
↓
[30] → [20] → [10] → NULL (kết quả)
*/



int main() {
    Node* head = NULL; //& khai báo biến lưu vị trí đầu của dslk

    while(1) {
        // cout << "\n-------------------------------" << endl;
        // cout << "1. Thêm 1 node vào ĐẦU dslk\n";
        // cout << "2. Thêm 1 node vào CUỐI dslk\n";
        // cout << "3. Thêm 1 node vào GIỮA dslk\n";
        // cout << endl;
        // cout << "4. Xóa 1 node ở ĐẦU dslk\n";
        // cout << "5. Xóa 1 node ở CUỐI dslk\n";
        // cout << "6. Xóa 1 node ở GIỮA dslk\n";
        // cout << endl;
        // cout << "7. Tìm kiếm 1 giá trị trong dslk\n";
        // cout << "8. Sắp xếp tăng dần dslk\n";
        // cout << "9. Lật ngược dslk\n";
        // cout << "10. Hiển thị dslk\n";
        // cout << "0. thoát\n";
        // cout << "\n-------------------------------" << endl;
        cout << "\nNhập lựa chọn: ";

        int n; cin >> n;
        if (n == 1) {
            int x; 
            cout << "Nhập giá trị cần thêm: "; cin >> x;
            themDau(head, x);
        } 
        else if (n == 2) {
            int x; 
            cout << "Nhập giá trị cần thêm: "; cin >> x;
            themCuoi(head, x);
        } 
        else if (n == 3) {
            int x, pos; 
            cout << "Nhập giá trị cần thêm: "; cin >> x;
            cout << "\nNhập vị trí cần chèn vào: "; cin >> pos;
            themGiua(head, x, pos);
        } 
        else if (n == 4) {
            xoaDau(head);
        } 
        else if (n == 5) {
            xoaCuoi(head);
        }         
        else if (n == 6) {
            int pos;
            cout << "Nhập vị trí cần xóa: "; cin >> pos;
            xoaGiua(head, pos);
        } 
        else if (n == 7) {
            int x; 
            cout << "Nhập giá trị cần tìm: "; cin >> x;
            if (timKiem(head, x)) cout << "FOUND\n";
            else cout << "Not FOUND\n";
        } 
        else if (n == 8) {
            sortNode(head);
        } 
        else if (n == 9) {
            daoNguoc(head);
        }         
        else if (n == 10) {
            display(head);
        }                 
        else if (n == 0) {
            break;
        }
    }
}

//1h26

