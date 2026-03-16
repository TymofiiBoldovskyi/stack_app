#pragma once
#include <iostream>
using namespace std;
template<class T>
class Stack
{
public:
	Stack(int capacity);
	Stack(const Stack& other);
	Stack<T>& operator= (const Stack& other);
	Stack(Stack&& other);
	Stack<T>& operator= (Stack&& other);
	void push_back(T item);
	T& pop_back();
	int get_size();
	int get_capacity();
	T& top();
	bool is_empty();
	bool is_full();
	friend ostream& operator<<<T> (ostream& out, const Stack& stack);
	~Stack();
private:
	T* data;
	int size;
	int capacity;
	T* _top;
};
