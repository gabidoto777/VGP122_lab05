#include <iostream>


class Date {
	private:
	int month;
	int day;
	int year;

public:
	// Constructor
	Date(int m, int d, int y) {
		if (m < 1 || m > 12) {
			month = 1;
		} else {
			month = m;
		}
		day = d;
		year = y;
	}


	// Setters
	void setMonth(int m) {
		if (m >= 1 && m <= 12) {
			month = m;
		} else {
			month = 1;
		}
	}
	void setDay(int d) {
		day = d;
	}
	void setYear(int y) {
		year = y;
	}


	// Getters
	int getMonth() const {
		return month;
	}
	int getDay() const {
		return day;
	}
	int getYear() const {
		return year;
	}


	// Display date
	void displayDate() const {
		std::cout << month << "/" << day << "/" << year << std::endl;
	}

};



int main() {
	// Create a Date object
	Date date(13, 8, 2024); // Invalid month, should default to 1


	// Display the date
	std::cout << "Initial date: ";
	date.displayDate();


	// Modify the date
	date.setMonth(11);
	date.setDay(29);
	date.setYear(2025);


	// Display the modified date
	std::cout << "Modified date: ";
	date.displayDate();
	return 0;
}
