#ifndef INVESTMENT_H
#define INVESTMENT_H

#include <string>

class Investment
{
private:

    //=========================================================
    // Investment Information
    //=========================================================

    double m_initialInvestment;
    double m_monthlyDeposit;
    double m_annualInterestRate;
    int m_numberOfYears;

public:

    //=========================================================
    // Constructor
    //=========================================================

    Investment();

    //=========================================================
    // User Interface Functions
    //=========================================================

    void showWelcomeScreen();
    void getUserInput();
    void showInvestmentSummary();

    //=========================================================
    // Validation Function
    //=========================================================

    bool validateInput() const;

    //=========================================================
    // Investment Report Functions
    //=========================================================

    void showReportHeader(const std::string& title) const;

    void calculateWithoutMonthlyDeposit() const;
    void calculateWithMonthlyDeposit() const;

    //=========================================================
    // Utility Functions
    //=========================================================

    void pressEnterToContinue() const;
    void showExitMessage() const;
};

#endif