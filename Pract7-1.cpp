#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;
bool pal(const string& t){
    string cl;
    //Удаление знаков препинания, пробелов и преведение к одинаковому регистру
    for(char c : t){
        if(isalnum(static_cast<unsigned char>(c))){
            cl+=tolower(static_cast<unsigned char>(c));
        }
    }
    //Разворачивает строку и выполнеяет проверку
    string rev=cl;
    reverse(cl.begin(), cl.end());
    return cl == rev;
}
int main(){
    //Ввод строки
    string n;
    cout << "Введите строку: ";
    getline(cin, n);
    //Проверка является ли число палиндромом
    if(pal(n)){
        cout << "Строка " << "'" << n << "' " << "- палиндром" << "\n";
        return 0;
    }
    else{
        cout << "Строка " << "'" << n << "' " << "- не палиндром" << "\n";
        return 0;
    }
}