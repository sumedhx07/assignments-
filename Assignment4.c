#include <stdio.h>

int main() {
    float base_pay, house_rent, travel_allow, total_sal, prof_tax, final_pay;

    printf("Enter Basic Pay: ");
    scanf("%f", &base_pay);

    house_rent = 0.10 * base_pay;
    travel_allow  = 0.05 * base_pay;
    total_sal = base_pay + house_rent + travel_allow;

    prof_tax = 0.02 * total_sal;
    final_pay = total_sal - prof_tax;

    printf("\nBasic Pay: %.2f", base_pay);
    printf("\nHRA: %.2f", house_rent);
    printf("\nTA: %.2f", travel_allow);
    printf("\nGross Salary: %.2f", total_sal);
    printf("\nProfessional Tax: %.2f", prof_tax);
    printf("\nNet Salary Payable: %.2f", final_pay);

    return 0;
}
