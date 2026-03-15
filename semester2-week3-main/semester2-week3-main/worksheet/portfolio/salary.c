
#include <stdio.h>

/*
 * Potrfolio submission
 * Name:
 * ID:
 */

 int main( void ) {

    // define and initialise variables for the problem data

    float salary = 30000.00f;
    float niRate = 9.0f;
    float taxRate = 25.0f;
    float niContribution;
    float salaryAfterNI;
    float taxableAmount;
    float taxContribution;
    float takeHomeSalary;

    // calculate the deductions and final take-home salary

    niContribution = salary * (niRate / 100.0f);
    salaryAfterNI = salary - niContribution;

    if (salaryAfterNI > 12500.0f) {
      taxableAmount = salaryAfterNI - 12500.0f;
    } else {
      taxableAmount = 0.0f;
    }

    taxContribution = taxableAmount * (taxRate / 100.0f);
    takeHomeSalary = salaryAfterNI - taxContribution;

    // Use only these print statement with appropriate formatting and variable names

    printf("Salary £%.2f\n",salary);
    printf("NI contribution £%.2f\n",niContribution);
    printf("Tax contribution £%.2f\n",taxContribution);
    printf("Take home salary £%.2f\n",takeHomeSalary);



    return 0;
 }