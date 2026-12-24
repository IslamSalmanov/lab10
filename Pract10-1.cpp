#include <iostream>
#include <fstream>
#include <string>
using namespace std;

//Поиск строк с ошибками в файле
void filterr(const string& filename){
    ifstream file(filename);
    if(!file.is_open()){
        cout << "Файл " << filename << " не найден!\n";
        return;
    }
    string line;
    int linenum=0;
    //Чтение файла и фильтрация
    while(getline(file, line)){
        ++linenum;
        if(line.find("ERROR") != string::npos){
            cout << "Строка " << linenum << ": " << line << "\n";
        }
    }
}

int main(){
    //Ввод имени файла
    string filename;
    cout << "Введите имя файла: ";
    getline(cin, filename);
    //Вызов фильтрации
    filterr(filename);
    return 0;
}