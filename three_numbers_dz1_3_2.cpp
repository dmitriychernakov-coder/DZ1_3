
// Name        : three_numbers_dz1_3_2.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Arrange the three numbers in C++, Ansi-style
//============================================================================

#include <iostream>
//using namespace std;



int main()
{
	int one_number {0};
	int two_number {0};
	int three_number {0};


	std::cout << "\n";
	std::cout << "Введите первое число: ";
	std::cin >> one_number ;
	std::cout << "Введите второе число: ";
	std::cin >> two_number ;
	std::cout << "Введите третье число: ";
	std::cin >> three_number ;
	std::cout << "\n";

	int result_min_1 = one_number <= two_number ? one_number : two_number;
	int result_min_2 = result_min_1 <= three_number ? result_min_1 : three_number;

	int result_max_1 = one_number >= two_number ? one_number : two_number;
	int result_max_2 = result_max_1 >= three_number ? result_max_1 : three_number;


	int result_aver = (result_min_2 == one_number ? (result_max_2 == two_number ? three_number : two_number) :
	              (result_min_2 == two_number ? (result_max_2 == one_number ? three_number : one_number) :
	              (result_max_2 == one_number ? two_number : one_number)));




	std::cout << result_max_2 << " " << result_aver << " " << result_min_2 << std::endl;
	std::cout << "\n";

	return EXIT_SUCCESS;
}
