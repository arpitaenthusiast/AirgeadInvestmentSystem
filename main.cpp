/*
 * ============================================================
 * Airgead Banking Corporation
 * Investment Growth Projection System
 *
 * File: main.cpp
 * ============================================================
 */

#include "Investment.h"

int main()
{
    // Create an Investment object
    Investment investment;

    // Display the welcome screen
    investment.showWelcomeScreen();

    // Get investment information from the user
    investment.getUserInput();

    // Display the investment summary
    investment.showInvestmentSummary();

    // Wait for the user
    investment.pressEnterToContinue();

    // Display investment reports
    investment.calculateWithoutMonthlyDeposit();
    investment.calculateWithMonthlyDeposit();

    // Display the closing message
    investment.showExitMessage();

    return 0;
}