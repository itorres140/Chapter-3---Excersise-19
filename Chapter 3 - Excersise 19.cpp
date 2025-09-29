/* Chapter 3 - Excersise 19.cpp : This file contains the 'main' function.Program execution begins and ends there.
Program File Name Chapter 2 Excercise 3 - Math Tutor.cpp :
Programmer: Isaac Torres
Date: 9/28/2025
Requirements: 
	Calculate the monthly payment given loan amount, monthly interest rate, number of payments, monthly payment amount,
	amount paid back, and total interest paid. 
 Use the following formula:
  Payment = (Rate * (1+Rate)^N) / ((1 + Rate)^N - 1) * L
  Where Rate is the monthly interest rate and N is the number of payments and L is the loan amount.
  */

#include <iostream>
using namespace std;

int main()
{
	// Variables

	double loanAmount, monthlyInterestRate, numberOfPayments, monthlyPayment, amountPaidBack, totalInterestPaid;
	cout << "Enter loan amount: " << endl;
	cin >> loanAmount;
	cout << "Enter monthly interest rate (as a decimal): " << endl;
	cin >> monthlyInterestRate;
	cout << "Enter number of payments: " << endl;
	cin >> numberOfPayments;
	cout << "Enter monthly payment amount: " << endl;
	cin >> monthlyPayment;
	cout << "Enter amount paid back: " << endl;
	cin >> amountPaidBack;
	cout << "Enter total interest paid: " << endl;
	cin >> totalInterestPaid;

	// Display report
	cout << "Loan Amount: $" << loanAmount << endl;
	cout << "Monthly Interest Rate: " << monthlyInterestRate * 100 << "%" << endl;
	cout << "Number of Payments: $" << numberOfPayments << endl;
	cout << "Monthly Payment: $" << monthlyPayment << endl;
	cout << "Amount Paid Back: $" << amountPaidBack << endl;
	cout << "Total Interest Paid: $" << totalInterestPaid << endl;
	
	return 0;
}
