//problem 5
#include <iostream>
using namespace std;

void deposit(double &balance);
void withdraw(double &balance);
void checkBalance(double balance);

int main() {
    double balance = 500.0;
    char choice;

    do {
        cout << "1. Deposit ? \n";
        cout << "2. Withdraw ! \n";
        cout << "3. Check Balance < \n";
        cout << "4. Exit > \n";
        cout << "Choose an option : ";
        cin >> choice;

        switch (choice) {
            case '?':
                deposit(balance);
                break;
            case '!':
                withdraw(balance);
                break;
            case '<':
                checkBalance(balance);
                break;
            case '>':
                cout << "Thank you for using our service!\n";
                break;
            default:
                cout << "\t\t\t\t\t\t\t\t COME, LOOK CAREFULLY , check again !!!!!!\n";
        }
    } while (choice != '>');
    return 0;
}
void deposit(double &balance) {
    double amount;
    cout << "Enter amount to deposit: $";
    cin >> amount;

    if (amount > 0) {
        balance += amount;
        cout << "Deposit successful. New balance: $" << balance << endl;
    } else {
        cout << "Invalid amount!\n";
    }
}
void withdraw(double &balance) {
    double amount;
    cout << "Enter amount to withdraw: $";
    cin >> amount;

    if (amount <= 0) {
        cout << "Invalid amount!\n";
    } else if (amount > balance) {
        cout << "Insufficient funds! Available balance: $" << balance << endl;
    } else {
        balance -= amount;
        cout << "Withdrawal successful. New balance: $" << balance << endl;
    }
}
void checkBalance(double balance) {
    cout << "Your current balance is: $" << balance << endl;
}

//Problem 8

// #include <iostream>
// using namespace std;
//
// double calculateTotal(double pricePerTicket, int numTickets) {
//     return pricePerTicket * numTickets;
// }
//
// int main() {
//     int choice;
//     int tickets;
//     double total = 0.0;
//     char again;
//
//     do {
//         cout << "\n===== Movie Ticket Booking System =====\n";
//         cout << "1. Movie A - $8\n";
//         cout << "2. Movie B - $10\n";
//         cout << "3. Movie C - $12\n";
//         cout << "Choose a movie (1-3): ";
//         cin >> choice;
//         double price = 0.0;
//
//         switch (choice) {
//             case 1:
//                 price = 8.0;
//                 break;
//             case 2:
//                 price = 10.0;
//                 break;
//             case 3:
//                 price = 12.0;
//                 break;
//             default:
//                 cout << "Invalid movie choice!\n";
//                 continue;
//         }
//         cout << "Enter number of tickets: ";
//         cin >> tickets;
//
//         if (tickets <= 0) {
//             cout << "Invalid number of tickets!\n";
//             continue;
//         }
//
//         total = calculateTotal(price, tickets);
//         cout << "Total cost: $" << total << endl;
//
//         cout << "\nWould you like to book another movie? (y/n): ";
//         cin >> again;
//
//     } while (again == 'y' || again == 'Y');
//
//     cout << "\nThank you for using our Movie Ticket Booking System!\n";
//
//     return 0;
// }

//Problem 7

// #include <iostream>
// using namespace std;
//
// double calculateFee(int hours) {
//     double fee = 0.0;
//     if (hours <= 2) {
//         fee = 0.0;
//     } else if (hours <= 5) {
//         fee = (hours - 2) * 2.0;
//     } else {
//         fee = (3 * 2.0) + (hours - 5) * 5.0;
//     }
//     return fee;
// }
// int main() {
//     int hours;
//     char again;
//     while (true) {
//         cout << "\nEnter number of hours parked: ";
//         cin >> hours;
//
//         if (hours < 0) {
//             cout << "Invalid input! Hours cannot be negative.\n";
//             continue;
//         }
//
//         double totalFee = calculateFee(hours);
//
//         cout << "Parking duration: " << hours << " hours\n";
//         cout << "Total fee: $" << totalFee << endl;
//
//         cout << "\nProcess another car? (y/n): ";
//         cin >> again;
//
//         if (again != 'y' && again != 'Y') {
//             cout << "\nThank you for using the Parking Fee Calculator!\n";
//             break;
//         }
//     }
//     return 0;
// }
