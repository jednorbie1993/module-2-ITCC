/* EXPENSES.C -- Ipinapakita kung paano gumamit ng single-dimensional array para sa buwanang gastos */

#include <stdio.h>  // Para sa input at output functions

// Magdeklara ng array para sa monthly expenses at isang counter variable
float expenses[13]; // Array na may 13 elements (0 unused, months 1-12)
int count;          // Counter variable para sa loops

int main() {
    // ----------------------------
    // INPUT PHASE (Pag-input ng data)
    // ----------------------------
    // Loop para kunin ang monthly expenses mula sa user
    for (count = 1; count < 13; count++) {
        printf("Ilagay ang gastos para sa buwan %d: ", count);
        scanf("%f", &expenses[count]); // I-store ang input sa array element
    }

    // ----------------------------
    // OUTPUT PHASE (Ipakita ang data)
    // ----------------------------
    // Loop para ipakita ang mga expenses na inilagay
    for (count = 1; count < 13; count++) {
        printf("\nBuwan %d = ₱%.2f", count, expenses[count]);
        // %.2f para ma-print ang float na may dalawang decimal places
    }

    printf("\n"); // Maglagay ng newline sa dulo para malinis tingnan
    return 0;     // Ibalik ang 0 para ipakita na maayos ang program
}