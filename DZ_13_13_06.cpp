#include <iostream>
using namespace std;

//1

//int main()
//{
//    int rows = 3, cols = 3;
//
//    int** a = new int* [rows];
//
//    for (int i = 0; i < rows; i++)
//        a[i] = new int[cols];
//
//    cout << "Enter a matrix:\n";
//
//    for (int i = 0; i < rows; i++)
//        for (int j = 0; j < cols; j++)
//            cin >> a[i][j];
//
//    int pos;
//    cout << "New position: ";
//    cin >> pos;
//
//    int** b = new int* [rows];
//
//    for (int i = 0; i < rows; i++)
//        b[i] = new int[cols + 1];
//
//    for (int i = 0; i < rows; i++)
//    {
//        int value;
//        cout << "New row element " << i << ": ";
//        cin >> value;
//
//        for (int j = 0; j < pos; j++)
//            b[i][j] = a[i][j];
//
//        b[i][pos] = value;
//
//        for (int j = pos; j < cols; j++)
//            b[i][j + 1] = a[i][j];
//    }
//
//    cout << "\nResult:\n";
//
//    for (int i = 0; i < rows; i++)
//    {
//        for (int j = 0; j < cols + 1; j++)
//            cout << b[i][j] << " ";
//
//        cout << endl;
//    }
//
//    return 0;
//}

//2

//int main()
//{
//    int rows = 3, cols = 4;
//
//    int** a = new int* [rows];
//
//    for (int i = 0; i < rows; i++)
//        a[i] = new int[cols];
//
//    for (int i = 0; i < rows; i++)
//        for (int j = 0; j < cols; j++)
//            cin >> a[i][j];
//
//    int del;
//    cin >> del;
//
//    int** b = new int* [rows];
//
//    for (int i = 0; i < rows; i++)
//        b[i] = new int[cols - 1];
//
//    for (int i = 0; i < rows; i++)
//    {
//        int k = 0;
//
//        for (int j = 0; j < cols; j++)
//        {
//            if (j != del)
//            {
//                b[i][k] = a[i][j];
//                k++;
//            }
//        }
//    }
//
//    for (int i = 0; i < rows; i++)
//    {
//        for (int j = 0; j < cols - 1; j++)
//            cout << b[i][j] << " ";
//
//        cout << endl;
//    }
//
//    return 0;
//}

//3

//int main()
//{
//    int m, n;
//
//    cin >> m >> n;
//
//    int** a = new int* [m];
//
//    for (int i = 0; i < m; i++)
//        a[i] = new int[n];
//
//    for (int i = 0; i < m; i++)
//        for (int j = 0; j < n; j++)
//            cin >> a[i][j];
//
//    int k;
//    cin >> k;
//
//    while (k--)
//    {
//        int* temp = a[m - 1];
//
//        for (int i = m - 1; i > 0; i--)
//            a[i] = a[i - 1];
//
//        a[0] = temp;
//    }
//
//    for (int i = 0; i < m; i++)
//    {
//        for (int j = 0; j < n; j++)
//            cout << a[i][j] << " ";
//
//        cout << endl;
//    }
//
//    return 0;
//}

//4

//int main()
//{
//    int m, n;
//
//    cin >> m >> n;
//
//    int** a = new int* [m];
//
//    for (int i = 0; i < m; i++)
//        a[i] = new int[n];
//
//    for (int i = 0; i < m; i++)
//        for (int j = 0; j < n; j++)
//            cin >> a[i][j];
//
//    int** t = new int* [n];
//
//    for (int i = 0; i < n; i++)
//        t[i] = new int[m];
//
//    for (int i = 0; i < m; i++)
//        for (int j = 0; j < n; j++)
//            t[j][i] = a[i][j];
//
//    for (int i = 0; i < n; i++)
//    {
//        for (int j = 0; j < m; j++)
//            cout << t[i][j] << " ";
//
//        cout << endl;
//    }
//
//    return 0;
//}

//5

//#include <cstring>
//
//int main()
//{
//    const int SIZE = 5;
//
//    char names[SIZE][50];
//    char phones[SIZE][20];
//
//    for (int i = 0; i < SIZE; i++)
//    {
//        cout << "Name: ";
//        cin >> names[i];
//
//        cout << "Phone: ";
//        cin >> phones[i];
//    }
//
//    char search[50];
//
//    cout << "\nName search: ";
//    cin >> search;
//
//    for (int i = 0; i < SIZE; i++)
//    {
//        if (strcmp(names[i], search) == 0)
//        {
//            cout << names[i] << " "
//                << phones[i] << endl;
//        }
//    }
//
//    return 0;
//}