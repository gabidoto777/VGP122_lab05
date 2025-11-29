#include <iostream>


class SavingsAccount {
	private:
	static double annualInterestRate; // Static data member for annual interest rate
	double savingsBalance; // Data member for savings balance
public:
	SavingsAccount(double initialBalance) : savingsBalance(initialBalance) {}
	void calculateMonthlyInterest() {
		double monthlyInterest = (savingsBalance * annualInterestRate) / 12;
		savingsBalance += monthlyInterest;
	}
	static void modifyInterestRate(double newRate) {
		annualInterestRate = newRate;
	}
	double getSavingsBalance() const {
		return savingsBalance;
	}
};

double SavingsAccount::annualInterestRate = 0.0; // Initialize static member

int main() {
	SavingsAccount saver1(2000.00);
	SavingsAccount saver2(3000.00);

	// Set annual interest rate to 3%
	SavingsAccount::modifyInterestRate(0.03);
	// Calculate monthly interest and print new balances
	saver1.calculateMonthlyInterest();
	saver2.calculateMonthlyInterest();
	std::cout << "After 3% interest rate:" << std::endl;
	std::cout << "Saver 1 Balance: $" << saver1.getSavingsBalance() << std::endl;
	std::cout << "Saver 2 Balance: $" << saver2.getSavingsBalance() << std::endl;
	// Set annual interest rate to 4%
	SavingsAccount::modifyInterestRate(0.04);
	// Calculate monthly interest and print new balances
	saver1.calculateMonthlyInterest();
	saver2.calculateMonthlyInterest();
	std::cout << "After 4% interest rate:" << std::endl;
	std::cout << "Saver 1 Balance: $" << saver1.getSavingsBalance() << std::endl;
	std::cout << "Saver 2 Balance: $" << saver2.getSavingsBalance() << std::endl;
	return 0;
}