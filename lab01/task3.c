#include <stdio.h>

int main(void) {
    // Зрозумілі назви змінних англійською мовою (Критерій 2)
    double capacitance, voltage, energy, charge;

    printf("Rozrahunok energii ta zaryadu kondensatora (Variant 4)\n");
    
    printf("Vvedit yemnist C (u Faradax): ");
    if (scanf("%lf", &capacitance) != 1) {
        printf("Pomylka: vvedeno nekorektni dani!\n");
        return 1;
    }

    printf("Vvedit naprugu U (u Voltax): ");
    if (scanf("%lf", &voltage) != 1) {
        printf("Pomylka: vvedeno nekorektni dani!\n");
        return 1;
    }

    if (capacitance < 0) {
        printf("Pomylka: yemnist ne mozhe buty vidyemnoyu!\n");
        return 1;
    }

    // Математичні формули
    energy = (capacitance * voltage * voltage) / 2.0;
    charge = capacitance * voltage;

    printf("Energiya W: %.3f Dzh\n", energy);
    printf("Zaryad q: %.3f Kl\n", charge);

    return 0;
}