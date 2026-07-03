#include <iostream>
#include "Computer.h"
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<Computer> arrCom;

    arrCom.push_back(Computer("Dell", 3.6, 8, true, 25000));
    arrCom.push_back(Computer("Asus", 3.8, 16, false, 30000));
    arrCom.push_back(Computer("Apple", 3.5, 24, false, 65000));
    arrCom.push_back(Computer("Lenovo", 4.0, 32, true, 40000));

    for (int i = 0; i < arrCom.size(); i++) {
        arrCom[i].showInfo();
    }

    //1. Знайти в контейнері заданий елемент по назві (алгоритм find_if())
    cout << "=============================" << endl;
    cout << "Task 1" << endl;
    char text[50];
    cout << "Input name: ";
    cin >> text;//Використовую стрілочки а не getline тому що в контейнері немає назв з пробілами!!!
    auto item = find_if(arrCom.begin(), arrCom.end(), [text](Computer a) {return strcmp(text, a.getName())== 0;});
    if (item == arrCom.end()) {
        cout << "not found!\n";
    }
    else {
         item->showInfo();
    }

    //2. Знайти комп’ютер з найменшою частотою і видалити його з контейнера (алгоритм min_element() і метод вектора erase())
    cout << "=============================" << endl;
    cout << "Task 2" << endl;
    auto minfr = min_element(arrCom.begin(), arrCom.end(), [](Computer a, Computer b) {return a.getfrequency() < b.getfrequency();});
    cout << "Min frequency: " << endl;
    minfr->showInfo();
    arrCom.erase(minfr);

    cout << "------------------------------------------------------------------------------" << endl;

    for (int i = 0; i < arrCom.size(); i++) {
        arrCom[i].showInfo();
    }

    //3. Порахуйте кількість комп’ютерів, котрі мають дисковод (алгоритм count_if () )
    cout << "=============================" << endl;
    cout << "Task 3" << endl;
    auto trDVD = count_if(arrCom.begin(), arrCom.end(), [](Computer a) {return a.getDVD_ROM() == true;});
    cout << "Computers with DVD ROM: "<< trDVD << endl;

    //4. Збільшити вартість тих комп’ютерів, у яких обсяг оперативної пам’яті більше за 16Гб  (алгоритм for_each ())
    cout << "=============================" << endl;
    cout << "Task 4" << endl;
    for_each(arrCom.begin(), arrCom.end(), [](Computer& a) {
        if (a.getRAM() >= 16) {
            auto price = a.getPrice();
            a.setPrice(price + price * 0.20);
            a.showInfo();
        }
        }
    );

    //5. Відсортувати контейнер за спаданням і за зростанням ціни (алгоритм sort())
    cout << "=============================" << endl;
    cout << "Task 5" << endl;
    sort(arrCom.begin(), arrCom.end(), [](Computer a, Computer b) {return a.getPrice() > b.getPrice();});
    for (int i = 0; i < arrCom.size(); i++) {
        arrCom[i].showInfo();
    }
    cout << "--------------------------------------------------------------------" << endl;
    sort(arrCom.begin(), arrCom.end(), [](Computer a, Computer b) {return a.getPrice() < b.getPrice();});
    for (int i = 0; i < arrCom.size(); i++) {
        arrCom[i].showInfo();
    }
}