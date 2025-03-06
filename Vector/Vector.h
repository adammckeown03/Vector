#ifndef STACK_H
#define STACK_H

class Vector
{
public:
	Vector() {};
	Vector(int size, int* arr);

	void addElement(int num);
	void removeElement(int num);

	void displayArr() const;


protected:



private:
	int size;
	int* arr;
};

#endif
