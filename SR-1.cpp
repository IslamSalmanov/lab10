#include <iostream>
#include <fstream>
#include <vector>
#include <numeric>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    srand(time(0));
    //Создание файла со случайными числами
    ofstream out("numbers.txt");
    for(int i=0; i<10; ++i){
        out << rand() % 100 + 1 << "\n";
    }
    out.close();

    //Чтение чисел из файла
    ifstream in("numbers.txt");
    vector<double>numbers;
    double num;
    while(in >> num){
        numbers.push_back(num);
    }
    in.close();
    if(numbers.empty()) return 1;

    //Вычисления и запись результата
    double s=accumulate(numbers.begin(), numbers.end(), 0.0);
    double sr=s/numbers.size();
    ofstream res("result.txt");
    res << "Сумма: " << s << "\n";
    res << "Среднее: " << sr << "\n";
    cout << "Результат записан в result.txt\n";
    return 0;
}
