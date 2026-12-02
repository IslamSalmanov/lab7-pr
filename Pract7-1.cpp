#include <iostream>
#include <string>
using namespace std;
//Шифрование шифром Цезаря
string ch(const string& t, int s){
    string res=t;
    for(char & c : res){
        if (isalpha(static_cast<unsigned char>(c))){
            char b=isupper(static_cast<unsigned char>(c)) ? 'A' : 'a';
            c=(c-b+s%26+26)%26+b;
        }
    }
    return res;
}
int main(){
    //Ввод данных
    string n;
    cout << "Введите строку: ";
    getline(cin, n);
    int a;
    cout << "Введите сдвиг: ";
    cin >> a;
    //Шифрование
    string h=ch(n,a);
    //Вывод 
    cout << "Оригинал: " << n << "\n";
    cout << "Шифр: " << h << "\n";
    cout << "Дешифрование: " << ch(h, (0-a)) << "\n";
    return 0;
}