#include <iostream>
#include <fstream>
#include <vector>
#include <numeric>
#include <algorithm>
using namespace std;

int main(){
    //Ввод имени файла
    string name;
    cout << "Введите имя файла: ";
    getline(cin, name);
    ifstream file(name);
    //Чтение чисел из файла
    vector<double>numbers;
    double num;
    while(file >> num){
        numbers.push_back(num);
    }
    if(numbers.empty()) return 1;
    //Вычисления
    double s=accumulate(numbers.begin(), numbers.end(), 0.0);
    double sr=s/numbers.size();
    double max=*max_element(numbers.begin(), numbers.end());
    //Вывод результатов
    cout << "Сумма: " << s << "\n";
    cout << "Среднее: " << sr << "\n";
    cout << "Максимальное: " << max << "\n";
    return 0;
}