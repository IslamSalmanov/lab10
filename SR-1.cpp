#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    //Запрос у пользователя имя исходного лог-файла
    string inName;
    cout << "Введите имя лог-файла: ";
    getline(cin, inName);
    //Открывает исходный лог-файл для чтения
    ifstream fin(inName);
    //Проверка, удалось ли открыть файл
    if(!fin.is_open()){
        cout << "Файл " << inName << " не найден!\n";
        return 1;
    }
    //Задаёт имя нового файла для записи ошибок и открывает его на запись
    string outName = "errors.txt";
    ofstream fout(outName);
    string line;
    //Читает исходный файл построчно до конца файла
    while(getline(fin, line)){
        //Ищет подстроку "ERROR" в текущей строке
        if(line.find("ERROR") != string::npos){
            //Записывает найденную строку в файл errors.txt и добавляет перенос строки
            fout << line << "\n";
        }
    }
    //Выводит сообщение о завершении работы
    cout << "Ошибки записаны в " << outName << "\n";
    return 0;
}