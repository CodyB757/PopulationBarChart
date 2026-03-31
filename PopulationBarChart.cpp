/*
File Name: PopulationBarChart
Programmer: Cody Blake
Due Date: 4/5/26
Requirements: This program uses six population numbers stored in an array.
Each * represents 1,000 people.
The program needs to show a bar for each year.

A.Make variables
1. population array with values :
2000, 4000, 5000, 9000, 14000, 18000
2. years array with values :
1900, 1920, 1940, 1960, 1980, 2000
3. stars(int)

B.Display title
1. Show "PRAIRIEVILLE POPULATION GROWTH"
2. Show "(each * represents 1,000 people)"

C.Loop through each year
1. For i = 0 to 5
a.stars = population[i] / 1000
b.Display years[i]
c.Display stars number of * characters
*/

#include <iostream>
using namespace std;

int main() {
    int population[6] = {2000, 4000, 5000, 9000, 14000, 18000};
    int years[6] = {1900, 1920, 1940, 1960, 1980, 2000};

    cout << "PRAIRIEVILLE POPULATION GROWTH\n";
    cout << "(each * represents 1,000 people)\n";

    for (int i = 0; i < 6; i++) {
        int stars = population[i] / 1000;

        cout << years[i] << " ";

        for (int j = 0; j < stars; j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}

