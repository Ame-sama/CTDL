#include <bits/stdc++.h>
using namespace std;

struct Word
{
    string English;
    string Vietnamese;
};

struct EngVietDict
{
    Word data;
    EngVietDict *left, *right;
};
// Insert a new word into the dictionary
void insertWord(EngVietDict *&root, Word data)
{
    if (root == nullptr)
    {
        root = new EngVietDict;
        root->data = data;
        root->left = root->right = nullptr;
    }
    else if (data.English < root->data.English)
    {
        insertWord(root->left, data);
    }
    else if (data.English > root->data.English)
    {
        insertWord(root->right, data);
    }
}
// Read dictionary from file text
void readDictFromFile(EngVietDict *&root, string fileName)
{
    ifstream file(fileName);
    string line;
    while (getline(file, line))
    {
        int pos = line.find(':');
        string eng = line.substr(0, pos);
        string viet = line.substr(pos + 1);
        Word data = {eng, viet};
        insertWord(root, data);
    }
    file.close();
}
// Print the dictionary ascending by English
void printDict(EngVietDict *root)
{
    if (root)
    {
        printDict(root->left);
        cout << root->data.English << " : " << root->data.Vietnamese << endl;
        printDict(root->right);
    }
}
// Find the Vietnamese from English
string findVietnamese(EngVietDict *root, string eng)
{
    if (root == nullptr)
    {
        return "";
    }
    if (root->data.English == eng)
    {
        return root->data.Vietnamese;
    }
    if (eng < root->data.English)
    {
        return findVietnamese(root->left, eng);
    }
    else 
    {
        return findVietnamese(root->right, eng);
    }
}
// Xóa 1 từ trong cây từ điển
EngVietDict *findMin(EngVietDict *root)
{
    if (root->left == nullptr)
    {
        return root;
    }
    return findMin(root->left);
}

void deleteWord(EngVietDict *&root, string eng)
{
    if (root == nullptr)
    {
        return;
    }
    if (eng < root->data.English)
    {
        deleteWord(root->left, eng);
    }
    else if (eng > root->data.English)
    {
        deleteWord(root->right, eng);
    }
    else 
    {
        if (root->left == nullptr && root->right == nullptr)
        {
            delete root;
            root = nullptr;
        }
        else if (root->left == nullptr)
        {
            EngVietDict *temp = root;
            root = root->right;
            delete temp;
        }
        else if (root->right == nullptr)
        {
            EngVietDict *temp = root;
            root = root->left;
            delete temp;
        }
        else 
        {
            EngVietDict *temp = findMin(root->right);
            root->data = temp->data;
            deleteWord(root->right, temp->data.English);
        }
    }
}
// in lên màn hinh từ tiếng anh và nghĩa tiếng việt những từ tiếng anh bắt
// đầu bằng chữ H có trong cây
void printWordByH(EngVietDict *root)
{
    if (root == nullptr)
    {
        return;
    }
    if (root->data.English[0] == 'H')
    {
        cout << root->data.English << ": " << root->data.Vietnamese << endl;
    }
    printWordByH(root->left);
    printWordByH(root->right);
}
// Đếm trong cây có bao nhiêu từ sau từ t.
int countAfterAWord(EngVietDict* root, string word)
{
    if (root == nullptr)
    {
        return 0;
    }
    int count = 0;
    if (root->data.English > word)
    {
        count = 1;
    }
    return 1 + countAfterAWord(root->left, word) + countAfterAWord(root->right, word);
}
// Lưu từ điển vào tệp văn bản
// Lưu vào tệp bằng cách duyệt cây theo thứ tự trước.
void saveDictToFile(EngVietDict *root, string fileName)
{
    if (root == nullptr)
    {
        return;
    }
    else 
    {
        ofstream file(fileName, ios::app);
        saveDictToFile(root->left, fileName);
        file << root->data.English << ": " << root->data.Vietnamese << endl;
        saveDictToFile(root->right, fileName);
        file.close();
    }
}
int main()
{
    EngVietDict *root = nullptr;
    string eng, viet;
    
    readDictFromFile(root, "EVD.txt");
    printDict(root);
    cout << "input a English word: "; cin >> eng;
    viet = findVietnamese(root, eng);
    if (viet != "")
        cout << eng << ": " << viet << endl;
    else 
        cout << eng << "not found in the dictionary" << endl;
    
    deleteWord(root, "Hello");
    printDict(root);
    cout << "input a English word: "; cin >> eng;
    viet = findVietnamese(root, eng);
    if (viet != "")
        cout << eng << ": " << viet << endl;
    else 
        cout << eng << "not found in the dictionary" << endl;
        cout << "Words starting with 'H':" << endl;
        printWordByH(root);

        cout << "Input a word to count words after it: ";
        cin >> eng;
        int count = countAfterAWord(root, eng);
        cout << "Number of words after \"" << eng << "\": " << count << endl;

        saveDictToFile(root, "SavedEVD.txt");
        cout << "Dictionary has been saved to 'SavedEVD.txt'." << endl;

        return 0;
}