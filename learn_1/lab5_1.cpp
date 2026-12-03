#include <bits/stdc++.h>
using namespace std;

struct point {
    double x, y;
};

struct segment {
    point start, end;
};

struct line {
    double a, b, c; // ax + by + c = 0
};

struct parabol {
    double a, b, c; // y = ax^2 + bx + c
};

struct vector2d {
    point origin, target;
    //A(x,y), B(x,y)
};

struct triangle {
    point p1, p2, p3;
};

struct rectangle {
    point pLeftTop, pRightTop, pRightBottom, pLeftBottom;
};

struct circle {
    point center;
    double radius;
};

double tinhDoDaiSegment(segment seg) {
    //d = sqrt{(x_B - x_A)^2 + (y_B - y_A)^2}
    double dx = seg.end.x - seg.start.x;
    double dy = seg.end.y - seg.start.y;
    return sqrt(dx * dx + dy * dy); 
}

point inputPoint() {
    point p;
    cout << "      Nhap x: "; cin >> p.x;
    cout << "      Nhap y: "; cin >> p.y;
    return p;
}

bool laTamGiac(point a, point b, point c) {
    //* Nếu = 0 → thẳng hàng → không phải tam giác, nếu ≠ 0 → tạo thành tam giác
    // AB = (xB​ − xA​, yB​ − yA​)
    // AC = (xC​ − xA​, yC​ − yA​)

    //* Tích CÓ hướng [AB × AC] = (xB​ − xA​)(yC​ − yA​) − (xC​ − xA​)(yB​ − yA​)

    double cross = (b.x - a.x)*(c.y - a.y) - (c.x - a.x)*(b.y - a.y);
    return cross != 0;
}
double tinhKhoangCachDiemDenDuongThang(point p, line l) {
    // Tu so: |ax + by + c|
    double tuSo = abs(l.a * p.x + l.b * p.y + l.c);
    // Mau so: sqrt(a^2 + b^2)
    double mauSo = sqrt(l.a * l.a + l.b * l.b);
    
    //! Tranh truong hop chia cho 0, neu duong thang khong hop le (a=0, b=0)
    if (mauSo == 0) return -1; 
    
    return tuSo / mauSo;
}
double tinhGocVector(vector2d v1, vector2d v2) {
    //giong tinh AB từ A(x,y), B(x,y)
    double x1 = v1.target.x - v1.origin.x;
    double y1 = v1.target.y - v1.origin.y;

    double x2 = v2.target.x - v2.origin.x;
    double y2 = v2.target.y - v2.origin.y;

    double tichVoHuong = x1 * x2 + y1 * y2;
    
    double doDaiV1 = sqrt(x1 * x1 + y1 * y1);
    double doDaiV2 = sqrt(x2 * x2 + y2 * y2);

    if (doDaiV1 == 0 || doDaiV2 == 0) return -1;

    // cos = u.v / |u|.|v|
    double cosGoc = tichVoHuong / (doDaiV1 * doDaiV2);
    
    // tránh sai số, chỉ cho trong −1≤cos(θ)≤1
    // vd cosGoc = 1.0000000002
    if (cosGoc > 1.0) cosGoc = 1.0;
    if (cosGoc < -1.0) cosGoc = -1.0;

    return acos(cosGoc) * 180.0 / M_PI; //đổi rad sang độ
}
string xacDinhLoaiTamGiac(triangle tri) {
    // Tinh do dai 3 canh
    double a = tinhDoDaiSegment({tri.p1, tri.p2});
    double b = tinhDoDaiSegment({tri.p2, tri.p3});
    double c = tinhDoDaiSegment({tri.p3, tri.p1});

    // Sai so cho phep ~0.00001, nên dùng thay cho ==
    double eps = 1e-5; 

    bool laCan = (abs(a - b) < eps || abs(b - c) < eps || abs(c - a) < eps); //ít nhất 2 cạnh bằng nhau, trừ nhau = 0 ko
    bool laDeu = (abs(a - b) < eps && abs(b - c) < eps); //3 cạnh bằng nhau
    
    //pitago a2+b2=c2 hoac cac truong hop tuong tu
    double a2 = a * a, b2 = b * b, c2 = c * c;
    bool laVuong = (abs(a2 + b2 - c2) < eps || abs(a2 + c2 - b2) < eps || abs(b2 + c2 - a2) < eps);

    if (laDeu) return "Tam giac Deu";
    if (laVuong && laCan) return "Tam giac Vuong Can";
    if (laVuong) return "Tam giac Vuong";
    if (laCan) return "Tam giac Can";
    
    return "Tam giac Thuong";
}

int main() {
    int userChoice;
    
    cout << "--- HE THONG QUAN LY DOI TUONG HINH HOC ---" << endl;
    cout << "1. Tao Point       2. Tao Segment     3. Tao Line" << endl;
    cout << "4. Tao Parabol     5. Tao Vector2D    6. Tao Triangle" << endl;
    cout << "7. Tao Rectangle   8. Tao Circle" << endl;
    cout << "Nhap lua chon: "; cin >> userChoice;

    switch (userChoice) {
        case 1: {
            point p = inputPoint();
            cout << "=> Da tao Point tai (" << p.x << ", " << p.y << ")" << endl;
            break;
        }
        case 2: {
            segment seg;
            cout << "   Nhap diem bat dau (start):\n"; seg.start = inputPoint();
            cout << "   Nhap diem ket thuc (end):\n"; seg.end = inputPoint();

            double doDai = tinhDoDaiSegment(seg);
            cout << "=> Do dai doan thang la: " << doDai << endl;
            break;
        }
        case 3: {
            line l;
            cout << "   Nhap he so a, b, c (ax + by + c = 0): ";
            cin >> l.a >> l.b >> l.c;
            cout << "=> Da tao Line: " << l.a << "x + " << l.b << "y + " << l.c << " = 0" << endl;
            break;
        }
        case 4: {
            parabol pr;
            cout << "   Nhap he so a, b, c (y = ax^2 + bx + c): ";
            cin >> pr.a >> pr.b >> pr.c;
            cout << "=> Da tao Parabol: y = " << pr.a << "x^2 + " << pr.b << "x + " << pr.c << endl;
            break;
        }
        case 5: {
            vector2d v;
            cout << "   Nhap diem goc (origin):\n"; v.origin = inputPoint();
            cout << "   Nhap diem ngon (target):\n"; v.target = inputPoint();
            cout << "=> Da tao Vector2D." << endl;
            break;
        }
        case 6: {
            triangle tri;
            while (true) {
                cout << "   Nhap 3 diem p1, p2, p3:\n";
                tri.p1 = inputPoint(); tri.p2 = inputPoint(); tri.p3 = inputPoint();
                if (laTamGiac(tri.p1, tri.p2, tri.p3)) break;
                cout << "=> Loi: 3 diem thang hang, vui long nhap lai!\n";
            }
            
            string loai = xacDinhLoaiTamGiac(tri);
            cout << "=> Day la: " << loai << endl;
            break;
        }
        case 7: {
            rectangle rect;
            cout << "   Nhap 4 dinh (theo thu tu):\n";
            rect.pLeftTop = inputPoint(); rect.pRightTop = inputPoint();
            rect.pRightBottom = inputPoint(); rect.pLeftBottom = inputPoint();
            cout << "=> Da tao Rectangle." << endl;
            break;
        }
        case 8: {
            circle circ;
            cout << "   Nhap toa do tam (center):\n"; circ.center = inputPoint();
            cout << "   Nhap ban kinh (radius): "; cin >> circ.radius;
            cout << "=> Da tao Circle R = " << circ.radius << endl;
            break;
        }
        case 10: { // Tinh khoang cach diem den duong thang
            cout << "   Nhap thong tin diem:\n";
            point p = inputPoint();

            line l;
            cout << "   Nhap he so duong thang (a, b, c): ";
            cin >> l.a >> l.b >> l.c;

            double khoangCach = tinhKhoangCachDiemDenDuongThang(p, l);
            
            if (khoangCach == -1) {
                cout << "=> Loi: Duong thang khong hop le (a va b khong the cung bang 0)!" << endl;
            }
            else {
                cout << "=> Khoang cach tu diem den duong thang la: " << khoangCach << endl;
            }
            break;
        }
        case 11: {
            cout << "   Nhap Vector 1 (Goc -> Ngon):\n";
            vector2d v1 = {inputPoint(), inputPoint()};

            cout << "   Nhap Vector 2 (Goc -> Ngon):\n";
            vector2d v2 = {inputPoint(), inputPoint()};

            double ketQua = tinhGocVector(v1, v2);

            if (ketQua == -1) {
                cout << "=> Loi: Vector khong co do dai!" << endl;
            } 
            else {
                cout << "=> Goc giua 2 vector: " << ketQua << " do" << endl;
            }
            break;
        }
        default:
            cout << "Lua chon khong hop le!" << endl;
    }

    return 0;
}