#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str1[] = "Kharkiv";
    char str2[20];

    strcpy_s(str2, sizeof(str2), str1);

    cout << "Initial string str1: " << str1 << endl;
    cout << "Copied string str2: " << str2 << endl;

    cout << "Length of str1 using strlen(): " << strlen(str1) << endl;
    cout << "Size of str1 using sizeof(): " << sizeof(str1) << endl;

    cout << endl;

    str1[1] = 'A';
    *(str1 + 2) = 'B';

    cout << "String after changing elements:" << endl;
    cout << "str1 = " << str1 << endl;

    cout << endl;

    cout << "Characters of str1:" << endl;
    for (int i = 0; str1[i] != '\0'; i++) {
        cout << "str1[" << i << "] = " << str1[i] << endl;
    }

    return 0;
}
