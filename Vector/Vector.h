#ifndef STACK_H
#define STACK_H

class Vector
{
public:
	// Default Constructor
	Vector();
	
	// Paramaterised Constructor
	Vector(size_t size);
	
	// Copy Constructor
	Vector(const Vector& other);
	
	// Move Constructor
	Vector(Vector&& other) noexcept;
	
	// Destructor
	~Vector();

	// Add to end of Vector
	void addElement(int num);
	// Remove from end of Vector
	void removeElement();

	// Resizes the vector
	void resize();
	int getLength() const { return length; }

	// Display the elements of the vector
	void displayArr() const;

	// Getter for objectCount
	static int getObjectCount() { return objectCount; }

	// Copy Assignment
	Vector& operator=(const Vector& other);

	// Move Assignment
	Vector& operator=(Vector&& other) noexcept;

	// Function to take vector as an argument
	void useVector(Vector v);

	// Function to return a vector
	Vector createVector();

protected:

private:
	size_t length;
	size_t capacity;
	int* arr;

	static int objectCount;
};

#endif
