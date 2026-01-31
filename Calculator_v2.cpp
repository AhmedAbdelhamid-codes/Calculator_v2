#include <iostream>
using namespace std;

int main()
{



    string type[] = { "+", "/", "*", "-" };
    float num_one, num_two;
    string choice;
    float operation = 0;
    string answer;
    int tries = 0;

    //==========================================//

    cout << "welcome to my calculator\n";
    cout << "print yes to start: ";
    cin >> answer;

    while (true) {


        if (answer == "yes") {
            cout << "if you want to stop the calculator enter 0 to number 1 and 2 (:\n";
            break;
        }
        else {
            cout << "sorry, this is not answer please try again: ";
            cin >> answer;
            tries++;

            if (tries == 4) {
                cout << "sorry you have not tries anymore";
                return 0;
            }

        }

    }

    //=======================================================================//

    while (true) {


        while (true) {

            cout << "enter the number one: ";
            cin >> num_one;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "sorry,this is not number please try again\n";

                continue;


            }
            break;
        }

        //======================================================================//

        while (true) {

            cout << "enter the number two: ";
            cin >> num_two;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "sorry,this is not number please try again\n";

                continue;
            }
            break;
        }

        if (num_one == 0 && num_two == 0) {
            break;
        }

        //======================================================================//

        while (true) {

            cout << "please choice the operation system: " << num_one << " (+ , / , * , -) " << num_two << ":";
            cin >> choice;

            bool valid = false;

            for (int i = 0; i < 4; i++) {
                if (choice == type[i]) {
                    valid = true;
                    break;
                }
            }

            if (!valid) {
                cout << "sorry, this is not operation please try again:\n";
                continue;
            }
            break;
        }

        //======================================================================//

        if (choice == "+") {
            operation = num_one + num_two;
            cout << "Addition of two numbers is: " << operation << "\n";
            cout << num_one << " + " << num_two << " = " << operation << "\n";

        }
        else if (choice == "/") {
            if (num_two == 0) {
                cout << "Cannot divide by zero\n";
            }
            else {
                operation = num_one / num_two;
                cout << "Division of two numbers is: " << operation << "\n";
                cout << num_one << " / " << num_two << " = " << operation << "\n";
            }

        }
        else if (choice == "*") {

            operation = num_one * num_two;
            cout << "Multiplication of tow numbers is: " << operation << "\n";
            cout << num_one << " * " << num_two << " = " << operation << "\n";

        }
        else if (choice == "-") {
            operation = num_one - num_two;
            cout << "Subtraction of tow numbers is: " << operation << "\n";
            cout << num_one << " - " << num_two << " = " << operation << "\n";
        }
    }

    cout << "good bye (:";
}