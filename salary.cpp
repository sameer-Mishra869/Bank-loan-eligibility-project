#include <iostream>
#include <iomanip>   // for std::fixed, std::setprecision
#include <limits>    // for std::numeric_limits

int main() {
    std::cout << "=== Bank Loan Eligibility System ===\n\n";

    // Constants for eligibility and loan calculation
    const double MIN_SALARY = 25000.0;       // minimum monthly salary (₹)
    const int    MIN_CREDIT_SCORE = 700;     // minimum credit score
    const double MAX_LOAN = 5000000.0;       // maximum loan cap (₹)

    double salary;
    int creditScore;

    // --- Input salary ---
    std::cout << "Enter your monthly salary (in ₹): ";
    std::cin >> salary;
    if (std::cin.fail() || salary <= 0) {
        std::cout << "Invalid salary. Please enter a positive number.\n";
        return 1;
    }

    // --- Input credit score ---
    std::cout << "Enter your credit score (300-900): ";
    std::cin >> creditScore;
    if (std::cin.fail() || creditScore < 300 || creditScore > 900) {
        std::cout << "Invalid credit score. Must be between 300 and 900.\n";
        return 1;
    }

    // --- Eligibility check ---
    if (salary >= MIN_SALARY && creditScore >= MIN_CREDIT_SCORE) {
        std::cout << "\n✅ You are eligible for a loan.\n";

        // Determine loan multiplier based on credit score tier
        double multiplier;
        if (creditScore >= 800) {
            multiplier = 10.0;
        } else if (creditScore >= 750) {
            multiplier = 8.0;
        } else { // creditScore between 700 and 749
            multiplier = 5.0;
        }

        // Calculate suggested loan amount and apply cap
        double suggestedLoan = salary * multiplier;
        if (suggestedLoan > MAX_LOAN) {
            suggestedLoan = MAX_LOAN;
        }

        // Display the result with proper formatting
        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Based on your profile, you may be eligible for a loan up to ₹"
                  << suggestedLoan << ".\n";
    } else {
        std::cout << "\n❌ Sorry, you are not eligible for a loan at this time.\n";

        // Provide specific reasons for rejection
        if (salary < MIN_SALARY) {
            std::cout << "   - Your salary (₹" << salary
                      << ") is below the minimum required ₹" << MIN_SALARY << ".\n";
        }
        if (creditScore < MIN_CREDIT_SCORE) {
            std::cout << "   - Your credit score (" << creditScore
                      << ") is below the minimum required " << MIN_CREDIT_SCORE << ".\n";
        }
    }

    return 0;
}