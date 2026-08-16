/*
 * ============================================================
 * Airgead Banking Corporation
 * Investment Growth Projection System
 *
 * File: Investment.cpp
 * ============================================================
 */

#include "Investment.h"

#include <iostream>
#include <iomanip>

using namespace std;

//=========================================================
// Constructor
//=========================================================

Investment::Investment()
{
    m_initialInvestment = 0.0;
    m_monthlyDeposit = 0.0;
    m_annualInterestRate = 0.0;
    m_numberOfYears = 0;
}

//=========================================================
// Display Welcome Screen
//=========================================================

void Investment::showWelcomeScreen()
{
    cout << "=============================================================\n";
    cout << "             AIRGEAD BANKING CORPORATION\n";
    cout << "=============================================================\n";
    cout << "          Investment Growth Projection System\n";
    cout << "=============================================================\n\n";
}

//=========================================================
// Get User Input
//=========================================================

void Investment::getUserInput()
{
    cout << "Enter Investment Information\n";
    cout << "-------------------------------------------------------------\n";

    while (true)
    {
        cout << "Initial Investment Amount ($): ";
        cin >> m_initialInvestment;

        if (!cin.fail() && m_initialInvestment > 0)
            break;

        cout << "Invalid amount. Please enter a value greater than 0.\n";

        cin.clear();
        cin.ignore(1000, '\n');
    }

    while (true)
    {
        cout << "Monthly Deposit ($): ";
        cin >> m_monthlyDeposit;

        if (!cin.fail() && m_monthlyDeposit >= 0)
            break;

        cout << "Invalid amount. Please enter 0 or greater.\n";

        cin.clear();
        cin.ignore(1000, '\n');
    }

    while (true)
    {
        cout << "Annual Interest Rate (%): ";
        cin >> m_annualInterestRate;

        if (!cin.fail() && m_annualInterestRate > 0)
            break;

        cout << "Invalid interest rate. Please enter a value greater than 0.\n";

        cin.clear();
        cin.ignore(1000, '\n');
    }

    while (true)
    {
        cout << "Number of Years: ";
        cin >> m_numberOfYears;

        if (!cin.fail() && m_numberOfYears > 0)
            break;

        cout << "Invalid number of years. Please enter a value greater than 0.\n";

        cin.clear();
        cin.ignore(1000, '\n');
    }
}

//=========================================================
// Display Input Summary
//=========================================================

void Investment::showInvestmentSummary()
{
    cout << "\n";
    cout << "=============================================================\n";
    cout << "Investment Summary\n";
    cout << "=============================================================\n";

    cout << fixed << setprecision(2);

    cout << "Initial Investment : $" << m_initialInvestment << endl;
    cout << "Monthly Deposit    : $" << m_monthlyDeposit << endl;
    cout << "Interest Rate      : " << m_annualInterestRate << "%" << endl;
    cout << "Years              : " << m_numberOfYears << endl;
}

//=========================================================
// Validate Input
//=========================================================

bool Investment::validateInput() const
{
    if (m_initialInvestment < 0)
        return false;

    if (m_monthlyDeposit < 0)
        return false;

    if (m_annualInterestRate < 0)
        return false;

    if (m_numberOfYears <= 0)
        return false;

    return true;
}

//=========================================================
// Report Header
//=========================================================

void Investment::showReportHeader(const string& title) const
{
    cout << "\n";
    cout << "=============================================================\n";
    cout << title << endl;
    cout << "=============================================================\n\n";
}

//=========================================================
// Calculate Without Monthly Deposit
//=========================================================

void Investment::calculateWithoutMonthlyDeposit() const
{
    double balance = m_initialInvestment;

    cout << "\n";
    cout << "=============================================================\n";
    cout << "        BALANCE AND INTEREST WITHOUT MONTHLY DEPOSITS\n";
    cout << "=============================================================\n\n";

    cout << left
         << setw(8) << "Year"
         << setw(22) << "Year End Balance"
         << setw(22) << "Earned Interest" << endl;

    cout << "-------------------------------------------------------------\n";

    cout << fixed << setprecision(2);

    for (int year = 1; year <= m_numberOfYears; year++)
    {
        double yearlyInterest = 0.0;

        for (int month = 1; month <= 12; month++)
        {
            double monthlyInterest =
                balance * ((m_annualInterestRate / 100.0) / 12.0);

            yearlyInterest += monthlyInterest;

            balance += monthlyInterest;
        }

        cout << left
             << setw(8) << year
             << "$" << setw(21) << balance
             << "$" << yearlyInterest
             << endl;
    }
}
//=========================================================
// Calculate With Monthly Deposit
//=========================================================

void Investment::calculateWithMonthlyDeposit() const
{
    double balance = m_initialInvestment;

    cout << "\n";
    cout << "=============================================================\n";
    cout << "          BALANCE AND INTEREST WITH MONTHLY DEPOSITS\n";
    cout << "=============================================================\n\n";

    cout << left
         << setw(8) << "Year"
         << setw(22) << "Year End Balance"
         << setw(22) << "Earned Interest"
         << endl;

    cout << "-------------------------------------------------------------\n";

    cout << fixed << setprecision(2);

    for (int year = 1; year <= m_numberOfYears; year++)
    {
        double yearlyInterest = 0.0;

        for (int month = 1; month <= 12; month++)
        {
            balance += m_monthlyDeposit;

            double monthlyInterest =
                balance * ((m_annualInterestRate / 100.0) / 12.0);

            yearlyInterest += monthlyInterest;

            balance += monthlyInterest;
        }

        cout << left
             << setw(8) << year
             << "$" << setw(21) << balance
             << "$" << yearlyInterest
             << endl;
    }
}

//=========================================================
// Press Enter to Continue
//=========================================================

void Investment::pressEnterToContinue() const
{
    cout << "\n";
    cout << "=============================================================\n";
    cout << " Investment information recorded successfully.\n";
    cout << " Press ENTER to generate the annual investment reports.\n";
    cout << "=============================================================\n";

    cin.ignore(1000, '\n');
    cin.get();
}

void Investment::showExitMessage() const
{
    cout << "\n";
    cout << "=============================================================\n";
    cout << "               INVESTMENT ANALYSIS COMPLETE\n";
    cout << "=============================================================\n\n";

    cout << " Building Confidence Through Smart Financial Planning.\n\n";
    cout << "=============================================================\n";
    cout << "            Thank You for Choosing Airgead Banking\n";
    cout << "=============================================================\n";
}