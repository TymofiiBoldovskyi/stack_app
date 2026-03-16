#include <iostream>
#include "Stack.h"
#include "Stack.cpp"
using namespace std;

int main()
{
    Stack<int> stack(10);
    stack.push_back(8);
    stack.push_back(4);
    stack.push_back(7);
    stack.push_back(10);
    stack.push_back(3);
    cout << stack << endl;
    stack.pop_back();
    stack.pop_back();
    stack.pop_back();
    cout << stack << endl;
    //Користувач вводить дужки ()(())))
    //Перевірити правильність встановлення дужок.
    //Правильно: [()]()(()())
    //Неправильно: []]](()())))()
    //Використати стек для рішення завдання:
    return 0;
}