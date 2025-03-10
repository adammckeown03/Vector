#ifndef STACK_H
#define STACK_H

class Vector
{
public:
	Vector();
	Vector(size_t size);
	Vector(const Vector& other);
	~Vector();

	Vector& operator=(const Vector& other);

	void addElement(int num);
	void removeElement();

	void resize();
	int getLength() const { return length; }

	void displayArr() const;

	static int getObjectCount() { return objectCount; }

protected:

private:
	size_t length;
	size_t capacity;
	int* arr;

	static int objectCount;
};

#endif
