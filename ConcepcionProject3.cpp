/*Author Name: Moises Concepcion
Date: June 30, 2024
Program: ConcepcionProject3
Description: Excercise # 6 from page 173-174
*/
#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>

using namespace std;

int main()
{
	//Variable Declaration and Intialization
	string fullname = string(); 
	double grossAmount = double();
	double federalIncomeTax = double();
	double stateTax = double();
	double socialSecurityTax = double();
	double medicare = double();
	double pensionPlan = double();
	double healthInsurance = double();
	double netPay = double();


	ofstream out;
	out.open("report.txt");
		
	//Header
	cout << "Exercise #6" << endl;
	cout << "Long Beach City College (LBCC)" << endl;
	cout << "Author: Moises Concepcion" << endl;
	cout << "Date: June 30, 2024" << endl;
	cout << "============================" << endl;

	out << "Exercise #6" << endl;
	out << "Long Beach City College (LBCC)" << endl;
	out << "Author: Moises Concepcion" << endl;
	out << "Date: June 30, 2024" << endl;
	out << "============================" << endl;

	//Input
	cout << "Please enter your name: ";
	getline(cin, fullname);

	
	cout << "Please enter your gross amount: $";
	cin >> grossAmount;
	

	//Processing
	federalIncomeTax = grossAmount * .15;
	stateTax = grossAmount * .035;
	socialSecurityTax = grossAmount * .0575;
	medicare = grossAmount * .0275;
	pensionPlan = grossAmount * .05;
	healthInsurance = 75;
	netPay = grossAmount - (federalIncomeTax + stateTax + socialSecurityTax + 
		medicare + pensionPlan + healthInsurance);

	//Outputs
	cout << fixed << setprecision(2);
	out << fixed << setprecision(2); 

	cout << setw(15) << left << setfill(' ') << fullname << endl;
	cout << setw(15) << left << setfill('.') << "Gross Amount: " <<
	setw(15) << right << "$" << grossAmount << endl;
	cout << setw(11) << left << setfill('.') << "Federal Income Tax: " <<
		setw(11) << right << "$ " << federalIncomeTax << endl;
	cout << setw(18) << left << setfill('.') << "State Tax: " <<
		setw(13) << right << "$ " << stateTax << endl;
	cout << setw(11) << left << setfill('.') << "Social Security Tax: " <<
		setw(10) << right << "$ " << socialSecurityTax << endl;
	cout << setw(11) << left << setfill('.') << "Medicare/Medicaid Tax: " <<
		setw(9) << right << "$  " << medicare << endl;
	cout << setw(11) << left << setfill('.') << "Pension Plan: " <<
		setw(17) << right << "$ " << pensionPlan << endl;
	cout << setw(11) << left << setfill('.') << "Health Insurance: " <<
		setw(14) << right << "$  " << healthInsurance << endl;
	cout << setw(15) << left << setfill('.') << "Net Pay: " <<
		setw(15) << right << "$" << netPay << endl;
	
	out << setw(15) << left << setfill(' ') << fullname << endl;
	out << setw(15) << left << setfill('.') << "Gross Amount: " <<
		setw(15) << right << "$" << grossAmount << endl;
	out << setw(11) << left << setfill('.') << "Federal Income Tax: " <<
		setw(11) << right << "$ " << federalIncomeTax << endl;
	out << setw(18) << left << setfill('.') << "State Tax: " <<
		setw(13) << right << "$ " << stateTax << endl;
	out << setw(11) << left << setfill('.') << "Social Security Tax: " <<
		setw(10) << right << "$ " << socialSecurityTax << endl;
	out << setw(11) << left << setfill('.') << "Medicare/Medicaid Tax: " <<
		setw(9) << right << "$  " << medicare << endl;
	out << setw(11) << left << setfill('.') << "Pension Plan: " <<
		setw(17) << right << "$ " << pensionPlan << endl;
	out << setw(11) << left << setfill('.') << "Health Insurance: " <<
		setw(14) << right << "$  " << healthInsurance << endl;
	out << setw(15) << left << setfill('.') << "Net Pay: " <<
		setw(15) << right << "$" << netPay << endl;

	system("pause");
	return 0;
}