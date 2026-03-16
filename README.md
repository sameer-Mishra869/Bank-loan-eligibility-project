# Bank-loan-eligibility-project

A simple C++ console application that determines loan eligibility based on monthly salary and credit score. This project demonstrates decision‑based programming, input validation, and formatted output.

Description
This program simulates a bank’s preliminary loan approval process. It prompts the user for their monthly salary and credit score, then applies predefined business rules to decide whether the applicant is eligible for a loan. If eligible, it suggests a maximum loan amount based on a tiered multiplier (5×, 8×, or 10× of salary) and caps the amount at ₹50,00,000. If ineligible, it lists the specific reasons for rejection.

Features
Input validation – Ensures salary is positive and credit score is within 300–900. Handles non‑numeric inputs gracefully.

Eligibility check – Uses AND logic (salary ≥ ₹25,000 AND credit score ≥ 700).

Tiered loan calculation –

Credit score ≥ 800 → 10 × salary

Credit score 750–799 → 8 × salary

Credit score 700–749 → 5 × salary

Loan cap – Maximum loan amount ₹50,00,000.

Clear user feedback – Emojis (✅, ❌) and detailed rejection reasons.

Formatted output – Currency displayed with two decimal places.

Technologies Used
Language: C++ (C++11 or later)

Libraries: Standard Library only (<iostream>, <iomanip>, <limits>)

Compiler: g++ (or any C++ compiler)

Platform: Cross‑platform (tested on macOS)

Possible Enhancements
Loop to process multiple applicants in one run.

Save application records to a file.

Add interest rate calculation and loan tenure.

Incorporate additional factors like existing debt.

Build a graphical user interface.



Contributing
Contributions are welcome! Feel free to fork this repository and submit pull requests. For major changes, please open an issue first to discuss what you would like to change.

License
This project is open source and available under the MIT License.

Author
[Sameer Mishra]



This project was developed as part of a case study for ITM Skills University.

