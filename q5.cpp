#include <iostream>
using namespace std;

class Activity {
public:
    virtual double calculateCaloriesBurned() = 0;
};

class Running : public Activity {
    double distance, time;

public:
    Running(double d, double t) {
        distance = d;
        time = t;
    }

    double calculateCaloriesBurned() {
        return distance * 60;   // simple formula
    }
};

class Cycling : public Activity {
    double speed, time;

public:
    Cycling(double s, double t) {
        speed = s;
        time = t;
    }

    double calculateCaloriesBurned() {
        return speed * time * 20;   // simple formula
    }
};

int main() {
    Activity* a1 = new Running(5, 30);
    Activity* a2 = new Cycling(20, 1);

    cout << "Running Calories: " << a1->calculateCaloriesBurned() << endl;
    cout << "Cycling Calories: " << a2->calculateCaloriesBurned() << endl;

    return 0;
}
