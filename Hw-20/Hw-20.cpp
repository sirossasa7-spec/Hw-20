#include "Airplane.h"

int main() {
    Airplane plane1(123, "Kyiv", "London", "Boeing 737", 180, 50);

    plane1.showInfo();

    cout << "\nSelling tickets...\n";
    plane1.sellTicket(20);
    plane1.showInfo();

    cout << "\nReturning tickets...\n";
    plane1.returnTicket(10);
    plane1.showInfo();

    cout << "\nTrying to oversell...\n";
    plane1.sellTicket(200); 

    cout << "\nTrying invalid return...\n";
    plane1.returnTicket(100); 

    return 0;
}
