#ifndef STACK_H
#define STACK_H

class Vector
{
public:
	Vector() {};
	Vector(int size, int* arr);
	~Vector();

	void addElement(int num);
	void removeElement();

	void setSize(int size);
	int getSize() const { return _size; }

	void displayArr() const;


protected:



private:
	int _size = 0;
	int* _arr = nullptr;
};

#endif
