#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <map>
#include <numeric>
using namespace std;

int main(){
    ifstream file("grades.csv");
    if(!file.is_open()){
        cout << "Файл не найден!\n";
        return 1;
    }
    //Чтение CSV и группировка оценок по ФИО
    map<string, vector<double>>grades;
    string line;
    while(getline(file, line)){
        stringstream ss(line);
        string name, subject, gradeStr;
        if(getline(ss, name, ',') && getline(ss, subject, ',') && getline(ss, gradeStr, ',')){
            try{
                double grade = stod(gradeStr);
                grades[name].push_back(grade);
            }catch(...){
                continue;
            }
        }
    }
    //Вывод среднего балла для каждого студента
    for(const auto& [name, vals]: grades){
        double s=accumulate(vals.begin(), vals.end(), 0.0);
        double sr=s/vals.size();
        cout << name << ": " << sr << "\n";
    }
    return 0;
}