#pragma once
#ifndef AIRPLANE_H
#define AIRPLANE_H

#include <iostream>
#include <string>
using namespace std;

class Airplane {
private:
    int flightNumber;
    string departure;
    string destination;
    string model;
    int totalSeats;
    int occupiedSeats;

public:
    Airplane();
    Airplane(int fNumber, string dep, string dest, string mod, int total, int occupied);

    ~Airplane();

    int getFlightNumber();
    string getDeparture();
    string getDestination();
    string getModel();
    int getTotalSeats();
    int getOccupiedSeats();

    void showInfo();

    void sellTicket(int count);
    void returnTicket(int count);
};

#endif
