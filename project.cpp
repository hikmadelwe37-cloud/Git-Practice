#include <iostream>
#include <string>
#include <iomanip>
#include <chrono>
#include <thread>

using namespace std;

int main() {
    string name, location;
    int choice;
    double price = 0.0;
    string coffeeName;

    cout << "========================================" << endl;
    cout << "      WELCOME TO THE COFFEE SHOP        " << endl;
    cout << "========================================" << endl;

    // 1. Get user information
    cout << "Please enter your name: ";
    getline(cin, name);

    cout << "Where are you located (Delivery Address): ";
    getline(cin, location);

    // 2. Menu selection
    cout << "\n---------------- MENU ------------------" << endl;
    cout << "1. Espresso     - $3.50" << endl;
    cout << "2. Cappuccino   - $4.50" << endl;
    cout << "3. Latte        - $4.00" << endl;
    cout << "4. Cold Brew    - $5.00" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Select your coffee (1-4): ";
    cin >> choice;

    switch (choice) {
        case 1:
            coffeeName = "Espresso";
            price = 3.50;
            break;
        case 2:
            coffeeName = "Cappuccino";
            price = 4.50;
            break;
        case 3:
            coffeeName = "Latte";
            price = 4.00;
            break;
        case 4:
            coffeeName = "Cold Brew";
            price = 5.00;
            break;
        default:
            cout << "Invalid choice! Order canceled." << endl;
            return 0;
    }

    // 3. Payment confirmation
    cout << fixed << setprecision(2);
    cout << "\nYour total for " << coffeeName << " is $" << price << endl;
    cout << "Processing payment..." << endl;

    // Simulating payment processing delay
    this_thread::sleep_for(chrono::seconds(1));
    cout << "Payment successful! Thank you, " << name << ".\n" << endl;

    // 4. Delivery schedule setup (1 hour from now)
    auto now = chrono::system_clock::now();
    auto deliveryTime = now + chrono::hours(1);
    time_t deliveryTimeT = chrono::system_clock::to_time_t(deliveryTime);

    // Display order summary and delivery time
    cout << "================ ORDER RECEIPT ================" << endl;
    cout << "Customer Name : " << name << endl;
    cout << "Delivery To   : " << location << endl;
    cout << "Item Ordered  : " << coffeeName << endl;
    cout << "Total Paid    : $" << price << endl;
    cout << "-----------------------------------------------" << endl;
    cout << "Estimated Delivery Time: " << ctime(&deliveryTimeT);
    cout << "(Your coffee will arrive at your home in 1 hour!)" << endl;
    cout << "===============================================" << endl;

    return 0;
}
