#include <iostream>
#include <cmath>
#include <iomanip>

bool isHit(double &R1, double &R2, double &x, double &y) {
	double sum_of_squares = pow(x, 2) + pow(y, 2); 
	double R1_square = pow(R1, 2);
	double R2_square = pow(R2, 2);

	if (sum_of_squares >= R2_square && x <= 0 && y >= 0 ||
		((sum_of_squares <= R1_square && sum_of_squares >= R2_square))) {
		return 1;
	}
	else {
		return 0;
	}
}

int main() {
	double R1, R2;

	std::cout << "R1 = "; std::cin >> R1;
	std::cout << "R2 = "; std::cin >> R2;

	////Method: 1
	{
		std::cout << "Method 1:\n" << std::endl;

		double x, y;
		for (int i = 1; i <= 10; i++) {
			std::cout << "Try: " << i << std::endl;
			std::cout << "Enter \'x\' = "; std::cin >> x;
			std::cout << "Enter \'y \' = "; std::cin >> y;

			isHit(R1, R2, x, y) ?
				std::cout << "Hit!\n" << std::endl : std::cout << "Miss(\n" << std::endl;
		}
	}

	//Method: 2
	{
		std::cout << "Method 2:\n" << std::endl;
		std::cout << "=========================================" << std::endl;
		std::cout << std::right
			<< "|" << std::setw(6) << "Try"
			<< "|" << std::setw(12) << "x"
			<< "|" << std::setw(12) << "y"
			<< "|" << std::setw(6) << "Hit?"
			<< "|" << std::endl;
		std::cout << "=========================================" << std::endl;

		for (int i = 1; i <= 10; i++) {
			double x = -R1 + rand() * (R1 - (-R1)) / RAND_MAX; //Range (-R1; R1)
			double y = -R1 + rand() * (R1 - (-R1)) / RAND_MAX; //Range (-R1; R1)

			bool result = isHit(R1, R2, x, y);

			std::cout << std::fixed << std::setprecision(5) << std::right
				<< "|" << std::setw(6) << i
				<< "|" << std::setw(12) << x
				<< "|" << std::setw(12) << y
				<< "|" << std::setw(6) << result
				<< "|" << std::endl;
		}
		std::cout << "=========================================" << std::endl;
	}
	return 0;
}