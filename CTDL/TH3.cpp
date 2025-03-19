#include <bits/stdc++.h>
using namespace std;

// Define the maximum number of customers
const int MAX_CUSTOMERS = 100;
// maximum of customers
struct Customer
{
    string name;
    string address;
    vector <string> phoneNumbers;
};
// data type for list of cumtomer by array
struct ListOfCustomer
{
    Customer arrCustomers[MAX_CUSTOMERS];
    int numOfCustomers;
};
// input a customer
void inputCustomer(Customer &c)
{
    int n;
    string phone;
    fflush(stdin);
    cout << "Name: "; getline(cin, c.name);
    cout << "Address: "; getline(cin, c.address);
    cout << "Num of phones: "; cin >> n;
    fflush(stdin);
    for (int i = 0; i < n; i++)
    {
        cout << "Phone number " << i << " : "; getline(cin, phone);
        c.phoneNumbers.push_back(phone);
    }
}
// output a customer
void outputCustomer(Customer c)
{
    cout << "Name: " << c.name << endl;
    cout << "Address: " << c.address << endl;
    cout << "List of phone: ";
    for (int i = 0; i < c.phoneNumbers.size(); i++)
    {
        cout << c.phoneNumbers[i] << " ";
        cout << endl;
    }
}
// input a list of customers
void inputListOfCustomers(ListOfCustomer &list)
{
    cout << "Number of customers: "; cin >> list.numOfCustomers << endl;
    for (int i = 0; i < list.numOfCustomers; i++)
    {
        inputCustomer(list.arrCustomers[i]);
    }
}
// output a list of customers
void outputListOfCustomers(ListOfCustomer list)
{
    cout << " Number of customers: " << list.numOfCustomers << endl;
    for (int i = 0; i < list.numOfCustomers; i++)
    {
        outputCustomer(list.arrCustomers[i]);
    }
}
// insert a customer into the list at the specified index
void insertCustomer(ListOfCustomer &list, Customer c, int index)
{
    if (index < 0 || index > list.numOfCustomers)
    {
        cout << "invalid index. Please enter a valid index between 0 and " << list.numOfCustomers << endl;
        return;
    }
    if (list.numOfCustomers == max)
    {
        cout << "Cannot insert customer. List is full." << endl;
        return;
    }
    for (int i = list.numOfCustomers; i > index; i--)
    {
        list.arrCustomers[i] = list.arrCustomers[i - 1];
        list.arrCustomers[index] = customer;
        list.numOfCustomers++;
        cout << "Successfully inserted customer at index " << index << endl;
    }
}
// delete a customer from the list at the specified index
void deleteCustomer(ListOfCustomer &list, int index)
{
    if (index < 0 || index >= list.numOfCustomers)
    {
        cout << "invalid index. Please enter a valid index between 0 and " << list.numOfCustomers - 1 << endl;
        return;
    }
    for (int i = index; i < list.numOfCustomers - 1; i++)
    {
        list.arrCustomers[i] = list.arrCustomers[i + 1];
    }
    list.numOfCustomers--;
    cout << "Successfully deleted customer at index " << index << endl;
}
// Search a customer int the list by name
int findCustomerByName(ListOfCustomer &list, string name)
{
    for (int i = 0; i < list.numOfCustomers; i++)
    {
        if (list.arrCustomers[i].name == name)
        {
            return i;
        }
    }
    cout << "No cusomter found with name " << name << endl;
    return -1;
}
// Viết hàm xóa một khách hàng theo tên. Sử dụng hàm này xóa 1 khách hàng tên Nam.
void deleteCustomerByName(ListOfCustomer &list, string name)
{
    for (int i = 0; i < list.numOfCustomers; i++)
    {
        if (list.arrCustomers[i].name == name)
        {
            deleteCustomer(list, i);
            return;
        }
    }
}
// Viết hàm tìm khách hàng theo số điện thoại. Sử dụng tìm khách hàng có số điện thoại 0912345678.
int findCustomerByPhone(ListOfCustomer list, string phone)
{
    for (int i = 0; i < list.numOfCustomers; i++)
    {
        for (int j = 0; j < list.arrCustomers[i].phoneNumbers.size(); j++)
        {
            if (list.arrCustomers[i].phoneNumbers[j] == phone)
            {
                return i;
            }
        }
    }
}
// sử dụng hàm findCustomerByPhone để tìm khách hàng có số điện thoại cần xóa.
// nếu tìm được thì xóa số điện thoại trong danh sách các số điện thoại của khách hàng này
void deletePhone(ListOfCustomer &list, string phone)
{
    for (int i = 0; i < list.numOfCustomers; i++)
    {
        for (int j = 0; j < list.arrCustomers[i].phoneNumbers.size(); j++)
        {
            if (list.arrCustomers[i].phoneNumbers[j] == phone)
            {
                list.arrCustomers[i].phoneNumber.erase(list.arrCustomers[i].phoneNumbers.begin() + j);
                return;
            }
        }
    }
}
// Viết hàm thêm một số điện thoại cho một khách hàng có tên cho trước. Sử dụng
// hàm này thêm số điện thoại “0989123456” cho khách hàng tên “An”.
void appendPhone(ListOfCustomer &list, string name, string phone)
{
    int i = findCustomerByName(list, name);
    list.arrCustomers[i].phoneNumbers.push_back(phone);
}
// Viết hàm thêm một khách hàng vào danh sách khách hàng. Nếu khách hàng chưa
// có trong danh sách thì thêm vào cuối danh sách; nếu đã có thì cập nhật các số điện
// thoại của khách hàng nếu chưa có trong danh sách.
void mergeCustomer(ListOfCustomer &list, Customer c)
{
    int i = findCustomerByName(list, c.name);
    if (i == -1)
    {
        list.arrCustomers[list.numOfCustomers] = c;
        list.numOfCustomers++;
    }
    else
    {
        for (int j = 0; j < c.phoneNumbers.size(); j++)
        {
            if (findCustomerByPhone(list, c.phoneNumbers[j]) == -1)
            {
                list.arrCustomers[i].phoneNumbers.push_back(c.phoneNumbers[j]);
            }
        }
    }
}
int main()
{
    Customer c; ListOfCustomers l; string name; int k;
    //Input a list of customers
    inputListOfCustomers(l);
    //Output list of customers
    outputListOfCustomers(l);
    //Insert a customer
    inputCustomer(c);
    cout << "Index for insert: " ; cin >> k;
    insertCustomer(l, c, k);
    //Output list of customers after insert
    outputListOfCustomers(l);
    //Find a customer
    cout << "Name of customer: "; getline(cin, name);
    k = findCustomerByName(l, name);
    if (k==-1)
    {
        cout << "Not found the customer name: " << name;
    }
    else
    {
        cout << "Found a customer: ";
        outputCustomer(l.arrCustomers[k]);
    }
    //Delete a customer
    cout << "Index for delete: " ; cin >> k;
    deleteCustomer(l, k);
    //Output list of customers after delete
    outputListOfCustomers(l);
    deleteCustomerByName(l, "Nam");
    // Viết hàm tìm khách hàng theo số điện thoại. Sử dụng tìm khách hàng có số điện thoại 0912345678.
    findCustomerByPhone(l, "0912345678");
    deletePhone(l, "0912345678");
    appendPhone(l, "An", "0989123456");
    mergeCustomer(l, c);
    return 0;
}