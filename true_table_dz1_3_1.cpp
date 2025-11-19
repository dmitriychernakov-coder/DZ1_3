
// Name        : true_table_dz1_3_1.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : True table in C++, Ansi-style
//============================================================================

#include <iostream>
//using namespace std;

#if 0
 Оператор: ||
 true    true    true
 false   true    true
 true    false   true
 false   false   false

 Оператор: &&
 true    true    true
 false   true    false
 true    false   false
 false   false   false
#endif

int main()
{
	bool a = true;
	bool b = false;
	bool c;

	std::cout << "\n\n";

	std::cout << std::boolalpha;

	std::cout << "Оператор ||" << std::endl;
	c = a || a;
	std::cout << a << "  " << a << "  " << c << std::endl;
	c = b || a;
	std::cout << b << " " << a << "  " << c << std::endl;
	c = a || b;
	std::cout << a << "  " << b << " " << c << std::endl;
	c = b || b;
	std::cout << b << " " << b << " " << c << std::endl;

	std::cout << "\n\n";

	std::cout << "Оператор &&" << std::endl;
	c = a && a;
	std::cout << a << "  " << a << "  " << c << std::endl;
	c = b && a;
	std::cout << b << " " << a << "  " << c << std::endl;
	c = a && b;
	std::cout << a << "  " << b << " " << c << std::endl;
	c = b && b;
	std::cout << b << " " << b << " " << c << std::endl;

	std::cout << "\n\n";

	return 0;
}
