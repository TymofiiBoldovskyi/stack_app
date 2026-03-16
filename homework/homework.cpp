#include <iostream>
#include "Stack.h"
#include "Stack.cpp"
using namespace std;

int main()
{
    Stack<char> a(6);
    a.push_back['('];
    a.push_back['['];
    a.push_back[']'];
    a.push_back[')'];
    a.push_back['('];
    a.push_back[')'];

    Stack<char> a1(5);
    a.push_back['('];
    a.push_back['('];
    a.push_back[')'];
    a.push_back['['];
    a.push_back[']'];
    return 0;
}

