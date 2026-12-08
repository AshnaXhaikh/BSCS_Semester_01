#include <iostream> 
#include <iomanip>
using namespace std; 

const int MAX_EMPLOYEES = 100; 
const int SALARY_COLS = 2;  // col 0: gross, col 1: net

// Function Prototypes
void inputSalaries(double salaries[][SALARY_COLS], int numEmployees);
void calNetSalaries(double salaries[][SALARY_COLS], int numEmployees); 
void UnluckyEmployees(const double salaries[][SALARY_COLS], int isUnlucky[], int numEmployees); 
void displayReport(const double salaries[][SALARY_COLS], const int isUnlucky[], int numEmployees);

int main() {
	int numEmployees; 
	double salaries[MAX_EMPLOYEES][SALARY_COLS];
	int isUnlucky[MAX_EMPLOYEES] = {0}; // initialize all flags to 0
	
	cout << "Enter number of employees to process (MAX 100): ";
	cin >> numEmployees; 
	
	if (numEmployees <= 0 || numEmployees > MAX_EMPLOYEES){
		cout << "Invalid number of employees!" << endl; 
		return 1;
	}
	
	// step wise modular pipeline execution
	inputSalaries(salaries, numEmployees); 
	calNetSalaries(salaries, numEmployees);
	UnluckyEmployees(salaries, isUnlucky, numEmployees); 
	displayReport(salaries, isUnlucky, numEmployees);
	
	return 0; 
}

// function definitions

// 1. input function
void inputSalaries(double salaries[][SALARY_COLS], int numEmployees){ 
	cout << " \n === Enter Gross Salaries ===" << endl; 
	for (int i = 0; i < numEmployees; i++) {
		cout << "Employee #" << (i + 1) << " Gross Salary: $"; 
		cin >> salaries[i][0]; 
	}
}

// 2. Tax Calculation Function 
void calNetSalaries(double salaries[][SALARY_COLS], int numEmployees){
	for (int i = 0; i < numEmployees; i++) {
		double gross = salaries[i][0]; 
		double taxRate = 0.0; 
		
		if (gross > 20000) {
			taxRate = 0.15; 
		} else if (gross > 10000) {
			taxRate = 0.10;
		} else if (gross < 5000) {
			taxRate = 0.05;
		} else {
			taxRate = 0.00;
		}
		
		double taxAmount = gross * taxRate; 
		salaries[i][1] = gross - taxAmount; // store Net Salary in column 1 
	}
}

// 3. Anomaly Identification function 
void UnluckyEmployees(const double salaries[][SALARY_COLS], int isUnlucky[], int numEmployees) {
	for (int i = 0; i < numEmployees; i++) {
		for (int j = 0; j < numEmployees; j++) {
			// unlucky condition: Employee i has Higher gross salary than j, but lower net salary than j 
			if (salaries[i][0] > salaries[j][0] && salaries[i][1] < salaries[j][1]) { 
				isUnlucky[i] = 1; // mark employee i as unlucky
				break; 
			}
		}
	}
}

// 4. Report output Function 
void displayReport(const double salaries[][SALARY_COLS], const int isUnlucky[], int numEmployees){
	cout << "\n========================================================" << endl;
    cout << setw(10) << "Emp ID" << setw(15) << "Gross Salary" << setw(15) << "Net Salary" << setw(15) << "Status" << endl;
    cout << "========================================================" << endl;

 	for (int i = 0; i < numEmployees; i++) {
 		cout << setw(10) << (i + 1)
 			 << setw(15) << fixed << setprecision(2) << salaries[i][0]
 			 << setw(15) << salaries[i][1]
 			 << setw(15) << (isUnlucky[i] ? "UNLUCKY *": "Normal") << endl; 
	}
	cout << "========================================================" << endl;
	cout << "* 'UNLUCKY' indicates an employee earning higher gross pay but taking home less Net pay due to tax bracket jumps." << endl; 
}


---------------OUTPUT------------------
Enter number of employees to process (MAX 100): 10

 === Enter Gross Salaries ===
Employee #1 Gross Salary: $2000
Employee #2 Gross Salary: $20000
Employee #3 Gross Salary: $15000
Employee #4 Gross Salary: $14999
Employee #5 Gross Salary: $20001
Employee #6 Gross Salary: $9999
Employee #7 Gross Salary: $10001
Employee #8 Gross Salary: $8000
Employee #9 Gross Salary: $29000
Employee #10 Gross Salary: $50000

========================================================
    Emp ID   Gross Salary     Net Salary         Status
========================================================
         1        2000.00        1900.00         Normal
         2       20000.00       18000.00         Normal
         3       15000.00       13500.00         Normal
         4       14999.00       13499.10         Normal
         5       20001.00       17000.85      UNLUCKY *
         6        9999.00        9999.00         Normal
         7       10001.00        9000.90      UNLUCKY *
         8        8000.00        8000.00         Normal
         9       29000.00       24650.00         Normal
        10       50000.00       42500.00         Normal
========================================================
* 'UNLUCKY' indicates an employee earning higher gross pay but taking home less Net pay due to tax bracket jumps.
