#ifndef VECTOR_H
#define VECTOR_H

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
	
	// Geter for length of array
	size_t getLength() const { return length; }

	// Display the elements of the vector
	void displayArr() const;

	// Getter for objectCount
	static int getObjectCount() { return objectCount; }

	// Copy Assignment
	Vector& operator=(const Vector& other);

	// Move Assignment
	Vector& operator=(Vector&& other) noexcept;

protected:

private:
	int* arr;				// Pointer to dynamic array		
	size_t capacity;		// Total allocated size
	size_t length;			// Number of elements in vector

	static int objectCount;	// Static member to track object instances
};

// Function to take vector as an argument
void useVector(const Vector &v);

// Function to return a vector
Vector createVector();

#endif