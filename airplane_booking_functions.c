#include <stdio.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main(void) {
    char travelClass;
    float baggage;

    printf("Enter travel class (E-conomy / B-usiness): ");
    scanf(" %c", &travelClass);

    float baseFare = calculateFare(travelClass);
    if (baseFare == 0.0) {
        printf("Error: invalid travel class.\n");
        return 0;
    } 

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggage);

    float excessFee = checkBaggage(travelClass, baggage);

    printTicket(travelClass, baggage, baseFare, excessFee);
    return 0;
}

float calculateFare(char travelClass) {
    if (travelClass == 'E' || travelClass == 'e') {
        return 2500.00;
    } else if (travelClass == 'B' || travelClass == 'b') {
        return 6500.00;
    }
    return 0.0;
}

float checkBaggage(char travelClass, float baggageWeight) {
    int allowance;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20;
    } else {
        allowance = 40;
    }

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * 150.00;
    }
    return 0.0;
}

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    const char *className;
    int allowance;
    float totalFare = baseFare + excessFee;

    if (travelClass == 'E' || travelClass == 'e') {
        className = "Economy";
        allowance = 20;
    } else {
        className = "Business";
        allowance = 40;
    }

    printf("\n----- BOARDING SUMMARY -----\n");
    printf("Travel Class: %s\n", className);
    printf("Base Fare: PHP %.2f\n", baseFare);
    printf("Baggage Weight: %.1f kg (Allowance: %d kg)\n", baggageWeight, allowance);
    printf("Excess Baggage Fee: PHP %.2f\n", excessFee);
    printf("Total Fare: PHP %.2f\n", totalFare);
    printf("-----------------------------\n");
}