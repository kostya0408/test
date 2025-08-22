#include <iostream>

using namespace std;
void abc(int** mas, int size);
int main() {
	int size = 4;
	int* ptr = nullptr;
	abc(&ptr, size);    //mas = &ptr, передаю адресу вказівника ptr в вказівник **mas.
	for (size_t i = 0; i < size; i++)
	{
		cout << ptr[i] << endl;
	}
	
}
void abc(int** mas, int size) {
	 *mas = new int[size]; // створюю масив по адресі &ptr
	 for (size_t i = 0; i < size; i++)
	 {
		 (*mas)[i] = i;

	 }
}
