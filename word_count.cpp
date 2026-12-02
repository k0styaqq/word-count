
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include <string>
#include<windows.h>
using namespace std;




int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    cout << "привет" << endl;
    cout << "введите строку" << endl;
   

    char str[100];
    cin.getline(str, 100);
    for (int i = 0;i < 100;i++) {
        if (str[i] != '\0') {
            cout << str[i];
        }
        else
            break;
    }
    cout << endl;
    int words = 0;
    for (int i = 0;i < strlen(str);i++) {
        if (str[i] == ' ') {
            words++;
        }

    }
    cout<<"колмчество слов " << words + 1;

 


 















    return 0;
}