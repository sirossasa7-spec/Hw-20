#include "Airplane.h"

Airplane::Airplane() {
    flightNumber = 0;
    departure = "Unknown";
    destination = "Unknown";
    model = "Unknown";
    totalSeats = 0;
    occupiedSeats = 0;
}

Airplane::Airplane(int fNumber, string dep, string dest, string mod, int total, int occupied) {
    flightNumber = fNumber;
    departure = dep;
    destination = dest;
    model = mod;
    totalSeats = total;
    occupiedSeats = occupied;
}

Airplane::~Airplane() {}

int Airplane::getFlightNumber() {
    return flightNumber;
}

string Airplane::getDeparture() {
    return departure;
}

string Airplane::getDestination() {
    return destination;
}

string Airplane::getModel() {
    return model;
}

int Airplane::getTotalSeats() {
    return totalSeats;
}

int Airplane::getOccupiedSeats() {
    return occupiedSeats;
}

void Airplane::showInfo() {
    cout << "-----------------------------\n";
    cout << "Flight number: " << flightNumber << endl;
    cout << "From: " << departure << endl;
    cout << "To: " << destination << endl;
    cout << "Model: " << model << endl;
    cout << "Total seats: " << totalSeats << endl;
    cout << "Occupied seats: " << occupiedSeats << endl;
    cout << "Free seats: " << totalSeats - occupiedSeats << endl;
}

void Airplane::sellTicket(int count) {
    if (count > 0 && occupiedSeats + count <= totalSeats) {
        occupiedSeats += count;
        cout << "Sold " << count << " tickets.\n";
    }
    else {
        cout << "Error: not enough free seats!\n";
    }
}

void Airplane::returnTicket(int count) {
    if (count > 0 && occupiedSeats - count >= 0) {
        occupiedSeats -= count;
        cout << "Returned " << count << " tickets.\n";
    }
    else {
        cout << "Error: invalid return amount!\n";
    }
}