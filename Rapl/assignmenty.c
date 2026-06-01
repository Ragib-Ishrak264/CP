// 6. Train ticketing system
#include <stdio.h>
int main() {
    int destination, adults, children, fare = 0;
    printf("1. Ishwardi\n2. Ullapara\n3. Tangail\n4. Jaydebpur\n5. Dhaka\n");
    printf("Enter your destination (1-5): ");
    scanf("%d", &destination);
    printf("Enter number of adults: ");
    scanf("%d", &adults);
    printf("Enter number of children: ");
    scanf("%d", &children);

    switch (destination) {
        case 1: fare = 200; break;
        case 2: fare = 350; break;
        case 3: fare = 450; break;
        case 4: fare = 500; break;
        case 5: fare = 550; break;
        default: printf("Invalid destination\n"); return 0;
    }

    int total = adults * fare + children * (fare / 2);

    const char *stations[] = {"", "Ishwardi", "Ullapara", "Tangail", "Jaydebpur", "Dhaka"};

    printf("\n**** Your Ticket ****\n");
    printf("Starting Station: Rajshahi\n");
    printf("Destination Station: %s\n", stations[destination]);
    printf("Total Fare: %dx%d + %dx%d = %d\n", adults, fare, children, fare/2, total);
    printf("**** Bangladesh Railway *****\n");
    return 0;
}


