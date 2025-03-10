#ifndef STACK_H
#define STACK_H

class Vector
{
public:
	Vector();
	Vector(size_t size);
	~Vector();

	void addElement(int num);
	void removeElement();

	void resize();
	int getLength() const { return length; }

	void displayArr() const;


protected:



private:
	size_t length;
	size_t capacity;
	int* arr;
};

#endif
