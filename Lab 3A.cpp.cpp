#include <iostream> // COMSC-210 | Lab 3A | Mansoor Noori
#include <string>  // IDE Visual Studio
using namespace std;

// Define the Restaurant struct with 5 different Data type
struct Restaurant {
    string Name;
    string Address;
    string CuisineType;
    double AverageCost;  // average meal cost per person
    int YearOpened;
};

// Function to create a Restaurant struct from user input and return it
Restaurant getRestaurantInfo() {
    Restaurant temp;
    cout << "Enter restaurant name: ";
    getline(cin, temp.Name);

    cout << "Enter address: ";
    getline(cin, temp.Address);

    cout << "Enter cuisine type: ";
    getline(cin, temp.CuisineType);

    cout << "Enter average cost per person: $";
    cin >> temp.AverageCost;
    cin.ignore(); // clear input buffer

    cout << "Enter year opened: ";
    cin >> temp.YearOpened;
    cin.ignore(); // clear input buffer

    return temp;
}

// Function to output the restaurant's information
void displayRestaurant(const Restaurant& restaurant) {
    cout << "\n--- Restaurant Information ---\n";
    cout << "Name        : " << restaurant.Name << endl;
    cout << "Address     : " << restaurant.Address << endl;
    cout << "Cuisine Type: " << restaurant.CuisineType << endl;
    cout << "Average Cost: $" << restaurant.AverageCost << endl;
    cout << "Year Opened : " << restaurant.YearOpened << endl;
    cout << "------------------------------\n";
}

int main() {
    // Create an array of 4 Restaurant objects
    Restaurant restaurants[4];

    // Get data for 4 restaurants from the user
    for (int i = 0; i < 4; i++) {
        cout << "Enter details for restaurant #" << (i + 1) << ":\n";
        restaurants[i] = getRestaurantInfo();
    }

    // Display info for all restaurants
    cout << "\nDisplaying all restaurant data:\n";
    for (int i = 0; i < 4; i++) {
        displayRestaurant(restaurants[i]);
    }

    return 0;
}