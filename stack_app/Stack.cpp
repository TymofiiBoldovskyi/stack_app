#include "Stack.h"

template<class T>
Stack<T>::Stack(int capacity)
{
	this->capacity = capacity;
	size = 0;
	data = new T[this->capacity]{ 0 };
	_top = nullptr;
	cout << "Constructor with params: " << this << endl;
}

template<class T>
Stack<T>::Stack(const Stack& other)
{
	size = other.size;
	capacity = other.capacity;
	data = new T[capacity];
	for (size_t i = 0; i < capacity; i++)
	{
		data[i] = other.data[i];
	}
	cout << "Constructor copy: " << this << endl;
}

template<class T>
Stack<T>& Stack<T>::operator=(const Stack& other)
{
	size = other.size;
	capacity = other.capacity;
	data = new T[capacity];
	for (size_t i = 0; i < capacity; i++)
	{
		data[i] = other.data[i];
	}
	cout << "Operator copy: " << this << endl;
	return *this;
}

template<class T>
Stack<T>::Stack(Stack&& other)
{
	size = other.size;
	capacity = other.capacity;
	data = other.data;
	other.size = 0;
	other.capacity = 0;
	other.data = nullptr;
	cout << "Constructor moving: " << this << endl;
}

template<class T>
Stack<T>& Stack<T>::operator=(Stack&& other)
{
	size = other.size;
	capacity = other.capacity;
	data = other.data;
	other.size = 0;
	other.capacity = 0;
	other.data = nullptr;
	cout << "Operator moving: " << this << endl;
	return *this;
}

template<class T>
void Stack<T>::push_back(T item) //8, 5
{
	if (is_full()) {
		cout << "Error: Stackoverflow" << endl;
		return;
	}
	data[((capacity - 1) - size++)] = item;
	_top = &item;
}

template<class T>
T& Stack<T>::pop_back()
{
	T v = data[(capacity - size)];
	data[(capacity - size)] = 0;
	_top = &data[((capacity - 1) - size)];
	size--;
	return v;
}

template<class T>
int Stack<T>::get_size()
{
	return size;
}

template<class T>
int Stack<T>::get_capacity()
{
	return capacity;
}

template<class T>
T& Stack<T>::top()
{
	return *_top;
}

template<class T>
bool Stack<T>::is_empty()
{
	return _top == nullptr;
}

template<class T>
bool Stack<T>::is_full()
{
	return capacity == size;
}

template<class T>
Stack<T>::~Stack()
{
	if (data != nullptr) {
		delete[] data;
		size = 0;
		capacity = 0;
	}
	cout << "Destructor: " << this << endl;
}
template<class T>
ostream& operator<< (ostream& out, const Stack<T>& stack)
{
	for (size_t i = 0; i < stack.capacity; i++)
	{
		out << stack.data[i] << "\t";
	}
	return out;
}
