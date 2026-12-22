#include <stdio.h>

int main(void)
{
    int withdrawal_amount, withdrawal_fee;
    int tax, total_charges,total_deduction;

    printf("Enter the withdrawal amount in UGX: ");
    if(scanf("%d", &withdrawal_amount) != 1){
        printf("Invalid input.\n");
        return 1;
    }
if(withdrawal_amount <500 || withdrawal_amount > 2000000){
    printf("Invalid withdrawal amount.\n");
}else{
    if(withdrawal_amount <= 5000){
        withdrawal_fee = 500;
    }else if(withdrawal_amount <= 30000){
        withdrawal_fee = 900;
    }else if (withdrawal_amount <= 100000){
        withdrawal_fee = 1800;
    }else if (withdrawal_amount <= 500000){
        withdrawal_fee = 4500;
    }else {
        withdrawal_fee = 10000;
    }    

    //Calculation
    tax = withdrawal_fee * 0.10;
    total_charges = withdrawal_fee + tax;
    total_deduction = withdrawal_amount + total_charges;

// Output
    printf("Withdrawal Amount: UGX %.2d\n", withdrawal_amount);
    printf("Withdrawal Fee: UGX %.2d\n", withdrawal_fee);
    printf("Tax: UGX %.2d\n", tax);
    printf("Total Charges: UGX %.2d\n", total_charges);
    printf("Total Deduction: UGX %.2d\n", total_deduction);
}

return 0;

}

