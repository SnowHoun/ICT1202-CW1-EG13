SACCO Loan Late Penalty Calculator - Group G13

Repository URL: https://github.com/SnowHoun/ICT1202-CW1-EG13
Release Tag:    cw1-final
Commit ID:      _______________________________________________
Case 22 and Version D

Team Roster (11 Members)
1. KALYANGO LAWRENCE Reg: VU-BCS-2607-0284-EVE  Role: Group leader and repository manager 
2. OSIRA EMMASON  Reg: VU-BSF-2607-0860-EVE  Role: Pseudocode writer
3. OKII INNOCENT   Reg: VU-BIT-2611-1182-EVE   Role: Tester and Documenter
4. KIWEEWA ANGEL   Reg: VU-BIT-2607-3498-EVE  Role: Coder
5. BYAIDUDU ALVIN Reg: VU-BSF-2607-0715-EVE  Role: Coder
6. NAMULI FLAVIA   Reg: VU-BIT-2607-1048-EVE  Role: Flowchart Designer
7. SSUUNA ALEX   Reg: VU-BIT-2607-0492-EVE  Role: Tester and Documenter
8. SSEMATIMBA FAHAD   Reg: VU-BIT-2607-2068-EVE  Role: Problem Analyst
9. OMUNYAMBABAZI CATHALINE Reg: VU-BIT-2607-1904-EVE  Role: Problem Analyst
10. OBARI MARK MORRIS  Reg: VU-DIT-2607-4303-EVE  Role: Pseudocode Writer
11. MUWAYA BENARD  Reg: VU-DIT-2607-1646-EVE  Role: Flowchart Designer

Project Structure
analysis/
ipo_and_rules.txt
contributions/
-----member contributions-------------
tests/
---tests by testers-------
---individual tests ----------
design/
  ipo_table.txt
  rules.txt
  pseudocode.txt
  flow_chart.docx
  DESIGN_DECISIONS.txt
src/
  loan_penalty.c
README.txt

Extensions Included
1. Deterministic Receipt Numbering:
   Generates a repeatable receipt code derived from
   the validated instalment, days late, and first-late flag.
2. Dynamic Account Status Summary:
   Evaluates days late and waiver eligibility to print a concise standing
   note on the receipt for example good standing, first-time waiver applied,
   standard repeat late fee, or escalation watch.

Design Decisions Summary

- Integer currency representation (UGX) to avoid floating-point rounding.
- Sequential input validation with immediate exit on invalid entries.
- Tiered if/else-if penalty rate lookup based on days late.
- First-time late waiver logic separating penalty, waived, and charged amounts.
- Receipt numbering and status summary extensions documented in DESIGN_DECISIONS.txt.

Compilation and Execution

Compile with gcc:
  gcc -Wall -Wextra -o loan_penalty src/loan_penalty.c

Run:
  ./loan_penalty

