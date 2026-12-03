//Electricity Bill Using Slab Rates 
#include <stdio.h>
int main() {
    int U;
    scanf("%d",&U);
    int energy_charge = 0;
    if (U <= 100) {
        energy_charge = U * 5;
    } else if (U <= 200) {
        energy_charge = (100 * 5) + (U - 100) * 7;
    } else if (U <= 300) {
        energy_charge = (100 * 5) + (100 * 7) + (U - 200) * 10;
    } else {
        energy_charge = (100 * 5) + (100 * 7) + (100 * 10) + (U - 300) * 12;
    }
    int total_bill = energy_charge + 50;
    printf("Energy Charge = Rs %d\n", energy_charge);
    printf("Total Bill = Rs %d\n", total_bill);
    return 0;
}
