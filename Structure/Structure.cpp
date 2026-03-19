#include <iostream>
#include <string>

// 1. Define the structure (blueprint)
struct Book {
	std::string title;
	std::string author;
	int year;
};

int main() {
	// 2. Create a variable (instance) of the structure
	Book myBook;

	// 3. Access and assign values to the members using the dot (.) operator
	myBook.title = "The Hitchhiker's Guide to the Galaxy";
	myBook.author = "Douglas Adams";
	myBook.year = 1979;

	// 4. Access and print the member values
	std::cout << "Book Title: " << myBook.title << std::endl;
	std::cout << "Author: " << myBook.author << std::endl;
	std::cout << "Year: " << myBook.year << std::endl;

	return 0;
}
