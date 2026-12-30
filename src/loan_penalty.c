#include <stdio.h>

int main() {
    // Variable declarations
    int instalment = 0;
    int days_late = 0;
    int first_late = 0;

    int rate = 0;
    int penalty = 0;
    int waived = 0;
    int charged = 0;
    int total_due = 0;
    int receipt_no = 0;

    
    printf("SACCO Loan Late Penalty Calculator - Group G13\n");
    printf("----------------------------------------------\n");


    printf("Enter instalment amount (10000 - 5000000): ");
    if (scanf("%d", &instalment) != 1 || instalment < 10000 || instalment > 5000000) {
        printf("Invalid instalment amount. Program exiting.\n");
        return 1;
    }

   
    printf("Enter days late (0 - 365): ");
    if (scanf("%d", &days_late) != 1 || days_late < 0 || days_late > 365) {
        printf("Rejected, Days late must be a whole number from 0 to 365 days. No slip is printed.\n");
        return 1;
    }

    
    printf("Is this the first late payment? (1=yes, 0=no): ");
    if (scanf("%d", &first_late) != 1 || (first_late != 0 && first_late != 1)) {
        printf("Rejected: Member's first late payment must be 1 or 0. No slip is printed.\n");
        return 1;
    }

    
    
    
    if (days_late == 0) {
        rate = 0;
    } else if (days_late <= 7) {
        rate = 2;
    } else if (days_late <= 30) {
        rate = 5;
    } else if (days_late <= 90) {
        rate = 10;
    } else {
        rate = 20;
    }

    
    penalty = (instalment * rate) / 100;

    
    if (first_late == 1) {
        waived = penalty;
        charged = 0;
    } else {
        waived = 0;
        charged = penalty;
    }

    
    total_due = instalment + charged;

    
    receipt_no = (instalment / 1000) + (days_late * 10) + first_late;

    
    printf("\n--- PAYMENT RECEIPT ---\n");
    printf("Receipt Number:        RCP-%d\n", receipt_no);
    printf("Days Late Band:        %d days\n", days_late);
    printf("Penalty Rate:          %d%%\n", rate);
    printf("Instalment Due:        %d UGX\n", instalment);
    printf("Penalty Before Waiver: %d UGX\n", penalty);
    printf("Waived Amount:         %d UGX\n", waived);
    printf("Penalty Charged:       %d UGX\n", charged);
    printf("TOTAL DUE:             %d UGX\n", total_due);

    
    if (days_late == 0) {
        printf("Status:                Good standing - paid on time\n");
    } else if (first_late == 1) {
        printf("Status:                First-time waiver applied\n");
    } else if (days_late > 90) {
        printf("Status:                Escalation watch - severe arrears\n");
    } else {
        printf("Status:                Standard repeat late fee applied\n");
    }
    
    return 0;
}
