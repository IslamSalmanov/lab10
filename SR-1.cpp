#include <iostream>
#include <fstream>
#include <string>
using namespace std;

//Чтение и вывод всех записей
void readNotes(const string& filename){
    ifstream file(filename);
    if(!file.is_open()){
        cout << "Файл не найден!\n";
        return;
    }
    cout << "\n--- Содержимое файла ---\n";
    string line;
    while(getline(file, line)){
        cout << line << "\n";
    }
}

int main(){
    //Запись строк в режиме добавления
    string filename = "notes.txt";
    ofstream file(filename, ios::app);
    string line;
    while(true){
        cout << "Введите строку (пустая — выход): ";
        getline(cin, line);
        if(line.empty()) break;
        file << line << "\n";
    }
    file.close();
    //Вывод всех записей
    readNotes(filename);
    return 0;
}