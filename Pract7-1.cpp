#include <iostream>
#include <string>
#include <sstream>
using namespace std;
int main(){
    string n;
    cout << "Введите текст: ";
    getline(cin, n);
    int c=0;
    stringstream ss(n);
    string w;
    while(ss>>w){
        c++;
    }
    cout << "Количество слов: " << c << "\n";
    return 0;
}