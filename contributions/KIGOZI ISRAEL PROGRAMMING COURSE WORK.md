ICT 1202/1203 Coursework One – Tester and Documenter Page 1
TESTING AND DOCUMENTATION REPORT
ICT 1202 / 1203 – Programming Fundamentals | Coursework One
Student KIGOZI ISRAEL
Registration number VU-DIT-2607-0398-DAY
Role Tester and Documenter
Group Day Cohort Group 2
Case / Version Case 7 – Version A: Mobile Money Charges
Group repository https://github.com/kayanjajeroham-lgtm/ICT1202-CW1-G2-
1. Introduction
As the tester and documenter for my group, my task is to check whether the mobile money program calculates
withdrawal charges correctly and to keep a clear record of the results. I reviewed the program screenshot provided and
compared what the program displayed with the rules for Case 7, Version A. This report brings the testing findings and
the documentation requirements together in one place.
2. Rules used during testing
The program selects a withdrawal fee based on the amount entered. Tax is calculated as 10% of the withdrawal fee
only. The total charges are the withdrawal fee plus the tax, while the total taken from the account is the withdrawal
amount plus the total charges. The accepted withdrawal range is from UGX 500 to UGX 2,000,000, inclusive.
Withdrawal amount (UGX) Withdrawal fee (UGX)
500–5,000 500
5,001–30,000 900
30,001–100,000 1,800
100,001–500,000 4,500
500,001–2,000,000 10,000
3. Test carried out using the supplied screenshot
The screenshot supplied shows that the program was run with UGX 700. This amount falls within the first withdrawal
band, from UGX 500 to UGX 5,000, where the fee is UGX 500. The tax is therefore UGX 50. When the fee and tax are
added, the total charges are UGX 550. Adding these charges to the withdrawal amount gives UGX 1,250 as the total
taken from the account.
Item checked Expected result Screenshot result Finding
Withdrawal amount UGX 700 UGX 700 Correct
Withdrawal fee UGX 500 UGX 500 Correct
Tax UGX 50 UGX 50 Correct
Total charges UGX 550 UGX 550 Correct
Total taken from account UGX 1,250 UGX 1,250* Amount correct
*The screenshot uses the label “Total Deduction”. The amount is correct, but the wording should preferably be changed
to “Total taken from the account” to match the coursework terminology and make the receipt clearer.
Test result: The calculations shown for UGX 700 are correct. This is an additional test and does not replace the ten
official test-data rows.
Evidence: Screenshot of the program run using UGX 700
ICT 1202/1203 Coursework One – Tester and Documenter Page 2
SCREENSHOT EVINDENCE
![Compulsory test evidence](../TESTS/Untitled.png)
Figure 1. Supplied program output for a withdrawal of UGX 700. The program completed with return code 0.
4. Expected results for the official test rows
The table below records the expected results from the Case 7, Version A test-data sheet. These rows are marked as
not yet verified because the supplied screenshot only shows the additional UGX 700 test. Each official input must still be
run on the final program and supported by its own screenshot before it can be marked as passed.
Row Input Fee Tax Charges Total taken Status
0 500 500 50 550 1,050 Not yet verified
1 5,000 500 50 550 5,550 Not yet verified
2 5,001 900 90 990 5,991 Not yet verified
3 30,001 1,800 180 1,980 31,981 Not yet verified
4 100,000 1,800 180 1,980 101,980 Not yet verified
5 100,001 4,500 450 4,950 104,951 Not yet verified
6 500,001 10,000 1,000 11,000 511,001 Not yet verified
7 2,000,000 10,000 1,000 11,000 2,011,000 Not yet verified
8 499 Reject — — — Not yet verified
9 2,000,001 Reject — — — Not yet verified
For Rows 8 and 9, the program should reject the amount and should not print a transaction slip. The expected message
is: “Rejected: Withdrawal amount must be a whole number from 500 to 2,000,000 UGX. No slip is printed.”
5. Personal test row
My registration number ends in 8, so my personal test row is Row 8. I must enter UGX 499 into the final program,
confirm that it is rejected and save a screenshot using the agreed group naming format, such as row8_Kigozi.png. The
UGX 700 screenshot is useful additional evidence, but it cannot be used as proof of Row 8.
6. Documentation to be included in the group repository
README.txt: The README should start with the repository link, the final tag (cw1-final) and the full 40-character
commit ID. It should also give the group number, case and version, every member’s name, registration number and
role, the extensions actually implemented, and clear instructions for compiling and running the program. The real source
filename and member details must be taken from the group’s repository rather than guessed.
Compile and run: Use GCC to compile the actual C source file. For example, if the source file is named src/cw1_g2.c,
the commands would be: gcc src/cw1_g2.c -o mobile_money, followed by ./mobile_money. The example filename must
be replaced if the repository uses a different name.
ICT 1202/1203 Coursework One – Tester and Documenter Page 3
DESIGN_DECISIONS.txt: The coursework requires at least five design decisions. Each decision should explain what
the group chose, an alternative that was considered and why the chosen approach was suitable. Possible topics include
using integer values for whole UGX amounts, using if/else-if statements for fee ranges, calculating tax on the fee only,
separating total charges from total taken, validating the input range, using named constants and presenting a clear
receipt. These should only be included if they accurately describe the group’s actual program.
7. My work as tester and documenter
I reviewed the supplied program screenshot and checked the withdrawal amount, fee, tax, total charges and final
amount against the case rules. I recorded that the calculations for UGX 700 are correct and noted that the receipt label
“Total Deduction” would be clearer as “Total taken from the account”. I also prepared the expected results for the official
test rows and identified Row 8 as my personal test. The remaining official tests still need to be run and evidenced.
8. Final checks before submission
Before the group submits, it should confirm that the repository contains the C source code, pseudocode, flowchart,
README.txt, DESIGN_DECISIONS.txt, screenshots for all official rows, and a contribution statement from every
member. Each member must commit their own work using their own GitHub account and include genuine short commit
IDs in their contribution statement. The group leader should tag and push the final commit as cw1-final and place the full
commit ID in the README. Every member must upload the same final group ZIP to V-Class.
9. Conclusion
The supplied screenshot provides evidence that the program calculated the charges correctly for a UGX 700
withdrawal. It also shows that the program ended normally. However, the full testing requirement is not complete until all
official test rows, including my personal Row 8, have been run and the required screenshots have been saved. This
report is therefore a combined record of the testing evidence currently available and the documentation work that the
group still needs to confirm.
