#include <bits/stdc++.h>
using namespace std;
// ten, gpa, dia chi, msv.
struct sv {
    string msv, ten, lop, ns;
    double gpa;
    void Print()
    {
        cout << "Mã sinh viên: " << ma << endl;
        cout << "Tên sinh viên: " << ten << endl;
        cout << "Lớp: " << lop << endl;
        cout << "Ngày sinh: " << ns << endl;
        cout << "GPA = " << fixed << setprecision(1) << gpa << endl;
    }
    void Input()
    {
        cout << "Nhập mã sinh viên: "; cin >> ma;
        cout << "Nhập tên sinh viên: ";
        cin.ignore();
        getline(cin, ten);
        cout << "Nhập lớp: "; cin >> lop;
        cout << "Nhập ngày sinh: "; cin >> ns;
        cout << "Nhâp điểm: "; cin >> gpa;       
    }
};

void PrintList(sv a[], int n)
{
    cout << "Thông tin danh sách sinh viên: " << endl;
    for (int i = 0, i < n; i++)
    {
        a[i].Print()
    }
}


void Findmsv(sv a[], int n)
{
    string code;
    cout << "Nhập mã sinh viên cần tìm: " << ma << endl;
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        if (ma == a[i].ma)
        {
            cout << a[i].Input(); return;
        }
    }
    cout << "Không tìm thấy sinh viên với mã vừa nhập. ";
}
int main() {
    sv a;
    Input(a);

}