#include <iostream>
#include <vector>

using namespace std;


void getNumbers(int &x, int &y) {
    cout << "Please Enter Two Numbers: ";
    cin >> x >> y;
}


int main() {

    int x,y;
    string name;
    string answer;

    cout<<"Hello, what is your name? ";
    cin >> name;
    cout<<"Hello," << name << ". Welcome to the Calculator." << endl;
 
    ///Calculator Features: addition, subtraction, multiplication, division 
    vector<string> map = {
        "#########################################################",
        "# Addition || Subtraction || Multiplication || Division #",
        "#########################################################"
    };

    for (size_t i = 0; i < map.size(); i++) 
    {
    cout << map[i] << endl;
    }
    
    cout << "What Operation Do You Choose?";
    cin >> answer;

     getNumbers(x, y);

     if (answer == "Addition" || answer == "addition") {
        cout << "Result: " << x + y << endl;
    }
    else if (answer == "Subtraction" || answer == "subtraction") {
        cout << "Result: " << x - y << endl;
    }
    else if (answer == "Multiplication" || answer == "multiplication") {
        cout << "Result: " << x * y << endl;
    }
    else if (answer == "Division" || answer == "division") {
        if (y != 0)
            cout << "Result: " << static_cast<double>(x) / y << endl;
        else
            cout << "Error: Division by zero!" << endl;
    }
    else {
        cout << "Invalid operation!" << endl;
    }

    cout << "Press Enter to exit...";
    cin.ignore();   
    cin.get();      

    return 0;

}
