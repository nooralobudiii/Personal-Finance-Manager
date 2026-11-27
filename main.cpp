#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {

    vector<double> expenses = {45.50, 12.00, 80.00};
    int menuOption = 0;
    double expenseAmount;
    int erasePosition;
    double totalExpenses;

    while (menuOption != 6) {
        cout << "===== PERSONAL FINANCE MANAGER ===== \n";
        cout << "\n";
        cout << "1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. Remove Last Expense\n";
        cout << "4. Delete Expense by Position\n";
        cout << "5. View Total Expenses\n";
        cout << "6. Exit\n";
        cout << "\n";

        cout << "Enter option: ";
        cin >> menuOption;

        switch (menuOption) {
        case 1: {
            cout << "Enter amount : £";
            cin >> expenseAmount;
            expenses.push_back(expenseAmount);
            cout << "Expense added successfully!\n";
            break;
        }
        case 2: {
            cout << "===== YOUR EXPENSES =====\n";
            cout << "\n";
            for (int i = 0; i < expenses.size(); i++) {
                cout << i + 1 << ". £" << fixed << setprecision(2) << expenses[i] << "\n";
            }
            break;
        }
        case 3: {
            if (expenses.size() != 0) {
                expenses.pop_back();
                cout << "Last expense removed successfully!\n";
            } else {
                cout << "No expenses to remove!\n";
            }
            break;
        }
        case 4: {
            cout << "Enter what expense number you would like to delete: ";
            cin >> erasePosition;
            if (erasePosition <= expenses.size() && erasePosition > 0) {
                expenses.erase(expenses.begin() + (erasePosition - 1));
            } else {
                cout << "Invalid expense number!\n";
            }
            break;
        }
        case 5: {
            totalExpenses = 0;
            for (int i = 0; i < expenses.size(); i++) {
                totalExpenses = totalExpenses + expenses[i];
            }
            cout << "Total Expenses: £" << totalExpenses << "\n";
            break;
        }
        }
    }

    return 0;
}
