#include <iostream>

using namespace std;

class Airplane {
private:
    string model;
    string type;
    int passengers;
    int maxPassengers;

public:
    Airplane(string m, string t, int maxP)
        : model(m), type(t), passengers(0), maxPassengers(maxP) {
    }

    string getModel() const { return model; }
    string getType() const { return type; }
    int getPassengers() const { return passengers; }
    int getMaxPassengers() const { return maxPassengers; }

    Airplane& operator++() {
        if (passengers < maxPassengers) {
            passengers++;
        }
        return *this;
    }

    Airplane& operator--() {
        if (passengers > 0) {
            passengers--;
        }
        return *this;
    }

    Airplane& operator()(int add) {
        if (add > 0 && passengers + add <= maxPassengers) {
            passengers += add;
        }
        return *this;
    }

    friend bool operator==(const Airplane& a1, const Airplane& a2);
    friend bool operator>(const Airplane& a1, const Airplane& a2);
};

bool operator==(const Airplane& a1, const Airplane& a2) {
    return a1.type == a2.type;
}

bool operator>(const Airplane& a1, const Airplane& a2) {
    return a1.maxPassengers > a2.maxPassengers;
}

int main() {
    Airplane plane1("Boeing 737", "Passenger", 150);
    Airplane plane2("Airbus A320", "Passenger", 180);
    Airplane plane3("Boeing 747", "Cargo", 400);

    ++plane1;
    plane1(15);
    --plane1;

    if (plane1 == plane2) {
        cout << "Same type" << endl;
    }

    if (plane3 > plane2) {
        cout << plane3.getModel() << endl;
    }

    return 0;
}