#ifndef VECTOR_H
#define VECTOR_H

class Vector
{
public:
	Vector();
	Vector(size_t size);

	Vector(const Vector& other);
	Vector(Vector&& other) noexcept;

	Vector& operator=(const Vector& other);
	Vector& operator=(Vector&& other) noexcept;

	~Vector();

	void addElement(int num);
	void removeElement();
	void resize();

	size_t getLength() const { return _length; }

	static int getObjectCount() { return objectCount; }

	int getElement(size_t index) const { return _arr[index]; }

private:
	int* _arr = nullptr;          // Pointer to dynamic array
	size_t _capacity;             // Total allocated size
	size_t _length;               // Number of elements in vector

	static int objectCount;       // Static member to track object instances
};

#endif