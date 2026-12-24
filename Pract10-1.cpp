#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <numeric>
using namespace std;

int main(){
    //Запрос имени файла у пользователя
    string name;
    cout << "Введите имя файла: ";
    getline(cin, name);
    ifstream file(name);
    //Проверка, удалось ли открыть файл
    if(!file.is_open()){
        cout << "Файл " << name << " не найден!\n";
        return 1;
    }
    //Векторы для хранения всех оценок и ФИО отличников
    vector<double>grades;
    vector<string>otl;
    string line;
    //Чтение файла построчно до конца файла
    while(getline(file, line)){
        //Поиск позиции последней запятой в строке
        size_t pos = line.rfind(',');
        //Если запятая не найдена, пропуск строки
        if(pos == string::npos) continue;
        //Вырезает подстроку до запятой — это ФИО студента
        string student = line.substr(0, pos);
        try{
            //Вырезает подстроку после запятой и переводит её в число double
            double grade = stod(line.substr(pos + 1));
            grades.push_back(grade);
            //Если оценка равна 5, добавляем студента в список отличников
            if(grade == 5){
                otl.push_back(student);
            }
        }catch(...){
            //Если перевести оценку в число не удалось, просто пропускаем строку
            continue;
        }
    }
    //Если ни одной корректной оценки не найдено, завершаем программу с кодом ошибки
    if(grades.empty()) return 1;
    //Вычисление баллов, отображения списка отличников и вывод результатов
    double s=accumulate(grades.begin(), grades.end(), 0.0);
    double sr=s/grades.size();
    cout << "Средний балл группы: " << sr << "\n";
    cout << "Отличники:\n";
    for(const auto& st: otl){
        cout << st << "\n";
    }
    return 0;
}