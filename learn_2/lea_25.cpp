#include <bits/stdc++.h>
using namespace std;

//! b27 1h17 - đa hình


class Hinh {
    protected:
        int cao, rong;
    public:
        void setValue(int a, int b) {
            cao = a;
            rong = b;
        }

        virtual int getArea() {
            return 0;
        }
};

class HinhChuNhat : public Hinh {
    public:
        int getArea() override {
            return cao * rong;
        }
};

class TamGiac : public Hinh {
    public:
        int getArea() override {
            return cao * rong / 2;
        }
};

int main() {
    HinhChuNhat a;
    TamGiac b;

    Hinh *ptr1 = &a;
    Hinh *ptr2 = &b;

    ptr1->setValue(100, 200);
    ptr2->setValue(50, 100);

    cout << ptr1->getArea() << endl;
    cout << ptr2->getArea() << endl;
}