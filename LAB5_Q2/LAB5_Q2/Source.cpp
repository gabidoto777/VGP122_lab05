#include <iostream>


class Rational {
	private:
	int numerator;
	int denominator;
	// Function to calculate GCD
	int gcd(int a, int b) {
		return (b == 0) ? a : gcd(b, a % b);
	}
	// Function to reduce the fraction
	void reduce() {
		int divisor = gcd(abs(numerator), abs(denominator));
		numerator /= divisor;
		denominator /= divisor;
		if (denominator < 0) { // Keep denominator positive
			numerator = -numerator;
			denominator = -denominator;
		}
	}

public:
	// Constructor with default values
	Rational(int num = 0, int denom = 1) : numerator(num), denominator(denom) {
		reduce();
	}
	// Function to add two Rational numbers
	Rational add(const Rational& other) {
		int num = numerator * other.denominator + other.numerator * denominator;
		int denom = denominator * other.denominator;
		return Rational(num, denom);
	}
	// Function to subtract two Rational numbers
	Rational subtract(const Rational& other) {
		int num = numerator * other.denominator - other.numerator * denominator;
		int denom = denominator * other.denominator;
		return Rational(num, denom);
	}
	// Function to multiply two Rational numbers
	Rational multiply(const Rational& other) {
		int num = numerator * other.numerator;
		int denom = denominator * other.denominator;
		return Rational(num, denom);
	}
	// Function to divide two Rational numbers
	Rational divide(const Rational& other) {
		int num = numerator * other.denominator;
		int denom = denominator * other.numerator;
		return Rational(num, denom);
	}
	// Function to display the Rational number
	void display() {
		std::cout << numerator << "/" << denominator << std::endl;
	}

	// Function to convert Rational to double
	double toDouble() {
		return static_cast<double>(numerator) / denominator;
	}
};

int main() {
	Rational r1(2, 4); // Initializes to 1/2
	Rational r2(3, 6); // Initializes to 1/2
	Rational sum = r1.add(r2);
	std::cout << "Sum: ";
	sum.display();
	Rational difference = r1.subtract(r2);
	std::cout << "Difference: ";
	difference.display();
	Rational product = r1.multiply(r2);
	std::cout << "Product: ";
	product.display();
	Rational quotient = r1.divide(r2);
	std::cout << "Quotient: ";
	quotient.display();
	std::cout << "Rational r1 as double: " << r1.toDouble() << std::endl;
	std::cout << "Rational r2 as double: " << r2.toDouble() << std::endl;
	return 0;
}
