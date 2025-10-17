#include<iostream>
#include<vector>
#include<iomanip>
#include<limits>

using namespace std;

//here I am defining my function displayMenu() for providing the choices to user
void displayMenu(){
     cout << "***************M E N U*********************" << endl;
     cout << "|   1. Display numbers in list             |" << endl;
     cout << "|   2. Add number to list                  |" << endl;
     cout << "|   3. Remove number from list             |" << endl;
     cout << "|   4. Coumpute average of list of numbers |" << endl;
     cout << "|   5. Compute minimum of list of numbers  |" << endl;
     cout << "|   6. Compute maximum of list of numbers  |" << endl;
     cout << "|   7. Exit program                        |" << endl;  
     cout << "|   Enter an option (1-7):                 |" << endl;
     cout << "********************************************" << endl;
   }

//This function is for displaying the current numbers in the list
void displayNumbers(const vector<float>& numbers){
    if (numbers.empty()) {
       cout << "The list is empty.\n";
    } else { 
        cout << "Numbers in the list: ";
        for (float num : numbers) {
             cout << num << " ";
        }
        cout << endl;
    }
}

//function to add the number as per option 2
void addNumber(vector<float>& numbers) {
    float num;
    cout << "Enter a number to add: ";
    cin >> num;
    numbers.push_back(num);
    cout << "Number " << num << " added to the list.\n";
}

//function to remove the number
void removeNumber(vector<float>& numbers) {
    if (numbers.empty()) {
        cout << "The list is empty. Unable to remove number from the list.\n";
        return;
    }

    float num;
    cout << "Enter a number to remove: ";
    cin >> num;
    
    bool found = false;
    for (auto i = numbers.begin(); i != numbers.end(); ++i){
        if (*i == num) {
             numbers.erase(i);
             cout << "Number " << num << " removed from the list.\n";
             found = true;
             break;
           }
      } 

    if (!found) {
        cout << "Number not found. Removing the last number: " << numbers.back() << ".\n";
       }
}

//function to compute the average
void computeAverage(const vector<float>& numbers) {
    if (numbers.empty()) {
        cout << "There are no numbers in the list, so no mean computed.\n";
        return;
    }

    float sum = 0;
    for (float num : numbers) {
        sum += num;
    }

    float average = sum / numbers.size();
    cout << "The mean of the numbers is: " << fixed << setprecision(2) << average << endl;
}

//function to find the minimum of the numbers in the list
void computeMinimum(const vector<float>& numbers) {
    if (numbers.empty()) {
        cout << "The list is empty. Cannot compute the minimum.\n";
        return;
    }

    float minNum = numbers[0];
    for (float num : numbers) {
        if (num < minNum){
           minNum = num;
          }
     }
    cout << "The minimum number in the list is: " << minNum << endl;
}

//function to find the maximum of the numbers in the list
void computeMaximum(const vector<float>& numbers) {
    if (numbers.empty()) {
        cout << "The list is empty. Cannot compute the maximum.\n";
        return;
    }

    float maxNum = numbers [0];
    for (float num : numbers) {
       if (num > maxNum){
          maxNum = num;
         }
      }
    cout << "The maximum number in the list is: " << maxNum << endl;
}

int main() {
    // Displaying the  program header information
    cout << "+----------------------------------------------------+\n";
    cout << "|           Computer Science and Engineering         | \n";
    cout << "|          CSCE 1040 - Computer Programming II       |  \n";
    cout << "|     Krish Gautam    Kg0761   krishgautam@my.unt.edu|  \n";
    cout << "|                                                    |\n";
    cout << "+----------------------------------------------------+\n\n";  

    vector<float> numbers; // Vector to store the list of floating-point numbers
    int option;

    do {
        // Display the menu and get the user's choice
        displayMenu();
        cin >> option;

        // Check for invalid input
        if (cin.fail()) {
            cin.clear(); // clear the error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard invalid input
            cout << "Invalid input. Please enter a number between 1 and 7.\n";
            continue;
        }

//Calling the functions
        switch (option) {
            case 1:
                displayNumbers(numbers);
                break;
            case 2:
                addNumber(numbers);
                break;
            case 3:
                removeNumber(numbers);
                break;
            case 4:
                computeAverage(numbers);
                break;
            case 5:
                computeMinimum(numbers);
                break;
            case 6:
                computeMaximum(numbers);
                break;
            case 7:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid option. Please select a number between 1 and 7.\n";
        }
    } while (option != 7); // continue until the user selects '7' to exit

    return 0;
}
 
