#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    // Declare a map to store state names and their populations
    map<string, int> statePopulation;

    // Adding some state-population pairs to the map
    statePopulation["California"] = 39538223;
    statePopulation["Texas"] = 29145505;
    statePopulation["Florida"] = 21538187;
    statePopulation["New York"] = 20201249;
    statePopulation["Pennsylvania"] = 13002700;

    string stateName;
    
    // Prompt the user to enter a state name
    cout << "Enter the name of a state to get its population: ";
    getline(cin, stateName);

    // Search for the state in the map
    auto it = statePopulation.find(stateName);

    // If the state is found in the map, display its population
    if (it != statePopulation.end()) {
        cout << "The population of " << stateName << " is " << it->second << "." << endl;
    } else {
        // If the state is not found, display an error message
        cout << "State " << stateName << " not found in the database." << endl;
    }

    return 0;
}
