#include <iostream>
using namespace std;

int main() {
    double result, num;
    char op;
    bool firstInput;

    cout << "===== Simple Calculator =====" << endl;
    cout << "Type '=' to show result." << endl;
    cout << "Type 'C' to clear and start new calculation." << endl;
    cout << "Type 'Q' to quit the program." << endl;
    cout << "===================================" << endl;

    while (true) {
        firstInput = true;

        while (true) {
            if (firstInput) {
                cout << "\nEnter first number: ";
                cin >> result;
                firstInput = false;
            } else {
                cout << "Enter operator (+, -, *, /, =, C, Q): ";
                cin >> op;

                if (op == '=') {
                    cout << "Final Result = " << result << endl;
                    continue; // stay in same calculation
                } 
                else if (op == 'C' || op == 'c') {
                    cout << "Calculation cleared. Start a new one!" << endl;
                    break; // break inner loop to restart calculation
                } 
                else if (op == 'Q' || op == 'q') {
                    cout << "Exiting calculator. Goodbye!" << endl;
                    return 0; // quit program
                }

                cout << "Enter next number: ";
                cin >> num;

                switch (op) {
                    case '+': result += num; break;
                    case '-': result -= num; break;
                    case '*': result *= num; break;
                    case '/':
                        if (num != 0)
                            result /= num;
                        else
                            cout << "Error! Division by zero." << endl;
                        break;
                    default:
                        cout << "Invalid operator!" << endl;
                }

                cout << "Current Result = " << result << endl;
            }
        }
    }
}
