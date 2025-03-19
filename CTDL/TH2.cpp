#include <iostream>
using namespace std;
// define data type of student
struct Student
{
    string name;
    int age;
    double gpa;
};
// input a student
void inputStudent(struct Student &s)
{
    cout << "Name: "; getline(cin, s.name);
    cout << "Age: "; cin >> s.age;
    cout << "GPA: "; cin >> s.gpa;
}
// print a student
void printStudent(struct Student s)
{
    cout << "Name: " << s.name << endl;
    cout << "Age: " << s.age << endl;
    cout << "GPA: " << s.gpa << endl;
}
// input an array of students
void inputListofStudent(struct Student list[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Student " << i + 1 << endl; // fflush(stdin);
        inputStudent(list[i]);
    }
}
// print an array of students
void printListofStudent(struct Student list[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printStudent(list[i]);
    }
}
// find a student by name
int findStudent(struct Student list[], int n, string name)
{
    for (int i = 0; i < n; i++)
    {
        if (list[i].name == name)
        {
            return i;
        }
    }
    return -1;
}
// a) liệt kê các sinh viên có GPA >= 8.
void listofGoodStudent(struct Student list[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (list[i].gpa >= 8)
        {
            printStudent(list[i]);
        }
    }
}
// b) Thêm một sinh viên vào cuối mảng chứa n sinh viên.
int appendStudent(struct Student list[], int n, struct Student s)
{
    list[n] = s;
    return n + 1;
}
// c) Đếm số người họ "Nguyen" trong mảng sinh viên.
int countFirstName(struct Student list[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (list[i].name.find("Nguyen") == 0)
        {
            count++;
        }
    }
    return count;
}
// d) Sắp xếp mảng sinh viên theo thứ tự tăng dần của họ tên kiểu người Việt
// gợi ý: viết hàm chuyển họ tên viết theo kiểu người Việt: họ-đệm-tên thành dạng: tên-họ đệm.
string convertName(string name)
{
    int i = 0;
    string ten = "";
    while (name[i] != ' ')
    {
        ten += name[i];
        name.erase(i);
    }
    return ten + " " + name;
}
// Sử dụng hàm trên để sắp xếp
void sortName(struct Student list[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n - 1; j++)
        {
            list[i].name = convertName(list[i].name);
            list[j].name = convertName(list[j].name);
            if (list[i].name[0] > list[j].name[0])
            {
                struct Student temp = list[i];
                list[i] = list[j];
                list[j] = temp;
            }
        }
    }
}
int main()
{
    // a)
    int n;
    cout << "Nhập số lượng sinh viên: "; cin >> n;
    cin.ignore();

    Student list[n];
    inputListofStudent(list, n); // Nhập danh sách sinh viên
    cout << "Danh sách sinh viên: " << endl;
    printListofStudent(list, n); // In danh sách sinh viên

    cout << "Sinh viên có GPA >= 8: " << endl;
    listofGoodStudent(list, n);
    // b)
    Student newS;
    cout << "Nhập thông tin sinh viên mới: " << endl;
    inputStudent(newS); // Nhập thông tin sinh viên mới

    n = appendStudent(list, n, newS); // Thêm sinh viên mới vào cuối mảng
    cout << "Danh sách sinh viên sau khi thêm: " << endl;
    printListofStudent(list, n); // In danh sách sinh viên sau khi thêm
    // c)
    cout << "Số sinh viên họ Nguyen: " << countFirstName(list, n) << endl;
    // d)
    sortName(list, n);
    cout << "Danh sách sinh viên sau khi sắp xếp: " << endl;
    printListofStudent(list, n);
    return 0;
}