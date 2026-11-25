#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int population, births, deaths, years;

    // Starting population (minimum 2)
    cout << "Enter size of a population (Minimum 2): ";
    cin >> population;
    while (population < 2) {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
    }

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;

    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    // Number of years (minimum 1)
    cout << "Enter number of projected years (Minimum 1) : ";
    cin >> years;
    while (years < 1) {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> years;
    }

    // Project the population year by year
    for (int year = 1; year <= years; year++) {
        double birthRate = static_cast<double>(births) / population;
        double deathRate = static_cast<double>(deaths) / population;

        double newPop = population * (1 + birthRate) * (1 - deathRate);
        population = static_cast<int>(round(newPop));

        cout << "Projected population for Year " << year
             << " is " << population << endl;
    }

    return 0;
}
