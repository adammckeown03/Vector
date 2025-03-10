#ifndef STACK_H
#define STACK_H

class Vector
{
public:
	Vector() {};
	Vector(size_t size, int* arr);
	~Vector();

	void addElement(int num);
	void removeElement();

	void resize();
	int getSize() const { return _size; }

	void displayArr() const;


protected:



private:
	size_t _size;
	size_t _capacity;
	int* _arr = nullptr;
};

#endif
