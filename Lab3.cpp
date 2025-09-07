#include <iostream>
#include <string>
using namespace std;

struct Restaurant {
    string name;
    string address;
    string cuisine;
    int yearOpened;
    bool deliveryAvailable;
};

Restaurant populateRestaurant();
void outputRestaurant(const Restaurant &);

int main() {
    // Create multiple restaurants
    Restaurant restaurants[4];

    // Populate four restaurants
    for (int i = 0; i < 4; i++) {
        cout << "\n--- Enter info for restaurant #" << i + 1 << " ---\n";
        restaurants[i] = populateRestaurant();
    }

    // Output them
    cout << "\n\nOutputting all restaurants:\n";
    for (int i = 0; i < 4; i++) {
        cout << "\nRestaurant #" << i + 1 << ":\n";
        outputRestaurant(restaurants[i]);
    }

    return 0;
}

Restaurant populateRestaurant() {
    Restaurant temp;
    cout << "Enter restaurant name: ";
    getline(cin, temp.name);
    cout << "Enter address: ";
    getline(cin, temp.address);
    cout << "Enter cuisine type: ";
    getline(cin, temp.cuisine);
    cout << "Enter year opened: ";
    cin >> temp.yearOpened;
    cout << "Delivery available? Y/N: ";
    char entry;
    cin >> entry;
    entry = toupper(entry);
    while (entry != 'Y' && entry != 'N') {
        cout << "\t> ERROR: Y/N only: ";
        cin >> entry;
        entry = toupper(entry);
    }
    temp.deliveryAvailable = entry == 'Y' ? true : false;
    cin.ignore(); // clear input buffer before next getline
    return temp;
}

void outputRestaurant(const Restaurant &r) {
    cout << "\t> Name: " << r.name << endl;
    cout << "\t> Address: " << r.address << endl;
    cout << "\t> Cuisine: " << r.cuisine << endl;
    cout << "\t> Year Opened: " << r.yearOpened << endl;
    cout << "\t> Delivery: ";
    r.deliveryAvailable ? cout << "Yes" : cout << "No";
    cout << endl;
}
