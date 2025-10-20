#include <iostream>
#include <string>

int main() {
	std::string* s1 = new std::string("Hello, C++!");
	std::string* s2 = s1;
	std::cout << *s1 << std::endl;
	delete s1;
	std::cout << *s2 << std::endl;
	delete s2;
}
