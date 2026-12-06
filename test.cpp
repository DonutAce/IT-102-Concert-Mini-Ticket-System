#include <iostream>
#include <string>

using namespace std;

// login part
string registerUser = "";
string registerPass = "";
bool accountCreated = false;

// selecting concert part
string concert;

// selecting concert day part
string concertDay;
double singleDay = 500.0;
double twoDay = 1000.0;
double threeDay = 1500.0;

// selecting seat part
string seat;
double frontSeat = 1000.0;
double middleSeat = 700.0;
double backSeat = 500.0;
string seatName = "";
double seatPrice = 0.0;
string chosenSeat = "";

// total price
double totalPrice;

// confirmation

void createAccount()
{

    cout << "\n=====================================\n";
    cout << "          ACCOUNT REGISTRATION       \n";
    cout << "=====================================\n";

    cout << "Create a Username: ";
    cin >> registerUser;

    cout << "Create a Password: ";
    cin >> registerPass;

    accountCreated = true;
    cout << "Account Created Successfully! You can now log in";
}

bool loginUser()
{

    cout << "\n=====================================\n";
    cout << "                LOGIN                \n";
    cout << "=====================================\n";

    if (!accountCreated)
    {
        cout << "No account found! Please register first.\n\n";
        return false;
    }

    string inputUser, inputPass;
    int attempt = 3;

    while (attempt > 0)
    {

        cout << "Enter Username: ";
        cin >> inputUser;

        cout << "Enter Password: ";
        cin >> inputPass;

        if (registerUser == inputUser && registerPass == inputPass)
        {
            cout << "Login Successful! Welcome, " << registerUser << ".\n\n";
            return true;
        }
        else
        {
            attempt--;
            cout << "\n Invalid Username or Password!";

            if (attempt > 0)
            {
                cout << " You have " << attempt << " attempts left.\n\n";
            }
        }
    }

    cout << " Maxinum login attempt reached, please try again later.\n\n";
    return false;
}

int main()
{
    string choice;
    bool loginSuccess = false;

    while (!loginSuccess)
    {
        cout << "==============WELCOME TO WORLD CITI COLLEGES ARENA==============\n";
        cout << "1. Create Account\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "=====================================\n";
        cout << "Enter Your Choice(1-3): ";
        cin >> choice;

        if (choice == "1")
        {
            createAccount();
        }
        else if (choice == "2")
        {
            if (loginUser())
            {
                loginSuccess = true;
            }
        }
        else if (choice == "3")
        {
            cout << "Exiting system.....";
            return 0;
        }
        else
        {
            cout << "Invalid choice! Please enter 1, 2, or 3\n\n";
        }
    }

    cout << "==============SELECT CONCERT==============\n";
    cout << "1. Radiohead concert.\n";
    cout << "2. Exit\n\n";

    cout << "Enter You Choice(1-2):";
    cin >> concert;

    if (concert == "1")
    {
        cout << "You Selected Radiohead Concert!\n";
    }
    else if (concert == "2")
    {
        cout << "Exiting system.....\n";
        return 0;
    }
    else
    {
        cout << "Invalid Input";
    }

    cout << "==============SELECT SEAT CONCERT==============\n";
    cout << "  [     S T A G E     ]\n";

    cout << "1. Front Seat     (PHP 1000):  [ XX ] [ XX ] [ XX ] [ XX ] [F-05]   [F-06] [ XX ] [ XX ] [ XX ] [F-10]\n";
    cout << "                               [F-11] [F-12] [ XX ] [ XX ] [F-15]   [F-16] [ XX ] [ XX ] [F-19] [F-20]\n";

    cout << "2. Middle Seat    (PHP 700):   [M-01] [ XX ] [ XX ] [ XX ] [M-05]   [M-06] [ XX ] [ XX ] [ XX ] [M-10]\n";
    cout << "                               [M-11] [M-12] [ XX ] [ XX ] [M-15]   [M-16] [M-17] [M-18] [M-19] [M-20]\n";

    cout << "3. Back Seat      (PHP 500 ):  [B-01] [B-02] [ XX ] [ XX ] [B-05]   [B-06] [B-07] [ XX ] [ XX ] [B-10]\n";
    cout << "                               [B-11] [ XX ] [ XX ] [B-14] [B-15]   [B-16] [B-17] [ XX ] [B-19] [B-20]\n";
    cout << "------------------------------------------------------------------------\n";
    cout << " Legend: [V-01] = Available   |   [ XX ] =  Sold\n";
    cout << "========================================================================\n";
    cout << "Enter your Choice (1-3): ";
    cin >> seat;

     if (seat == "1")
    {
        seatName = "Front Seat";
        seatPrice = frontSeat;
        cout << "You Selected Front Seat For PHP " << frontSeat << "\n";
        cout << "Enter Available Seat Code (e.g., F-05): ";
        cin >> chosenSeat;

        if (chosenSeat == "F-05" || chosenSeat == "F-06" || chosenSeat == "F-10" ||
            chosenSeat == "F-11" || chosenSeat == "F-12" || chosenSeat == "F-15" ||
            chosenSeat == "F-16" || chosenSeat == "F-19" || chosenSeat == "F-20")
        {
            cout << "Seat " << chosenSeat << " Reserved!\n\n";
        }
        else
        {
            cout << "Seat " << chosenSeat << " is Sold [XX] or Invalid!\n\n";
        }
    }
    else if (seat == "2")
    {
        seatName = "Middle Seat";
        seatPrice = middleSeat;
        cout << "You Selected Middle Seat For PHP " << middleSeat << "\n";
        cout << "Enter Available Seat Code (e.g., M-01): ";
        cin >> chosenSeat;

        if (chosenSeat == "M-01" || chosenSeat == "M-05" || chosenSeat == "M-06" ||
            chosenSeat == "M-10" || chosenSeat == "M-11" || chosenSeat == "M-12" ||
            chosenSeat == "M-15" || chosenSeat == "M-16" || chosenSeat == "M-17" ||
            chosenSeat == "M-18" || chosenSeat == "M-19" || chosenSeat == "M-20")
        {
            cout << "Seat " << chosenSeat << " Reserved!\n\n";
        }
        else
        {
            cout << "Seat " << chosenSeat << " is Sold [XX] or Invalid!\n\n";
        }
    }
    else if (seat == "3")
    {
        seatName = "Back Seat";
        seatPrice = backSeat;
        cout << "You Selected Back Seat For PHP " << backSeat << "\n";
        cout << "Enter Available Seat Code (e.g., B-01): ";
        cin >> chosenSeat;

        if (chosenSeat == "B-01" || chosenSeat == "B-02" || chosenSeat == "B-05" ||
            chosenSeat == "B-06" || chosenSeat == "B-07" || chosenSeat == "B-10" ||
            chosenSeat == "B-11" || chosenSeat == "B-14" || chosenSeat == "B-15" ||
            chosenSeat == "B-16" || chosenSeat == "B-17" || chosenSeat == "B-19" ||
            chosenSeat == "B-20")
        {
            cout << "Seat " << chosenSeat << " Reserved!\n\n";
        }
        else
        {
            cout << "Seat " << chosenSeat << " is Sold [XX] or Invalid!\n\n";
        }
    }
    else
    {
        cout << "Invalid choice! Please enter 1, 2, or 3\n\n";
    }

    cout << "==============SELECT DAY CONCERT==============\n";
    cout << "Please select your ticket type for" << concert << ": \n";
    cout << "1. Day 1 only -------- PHP " << singleDay << "\n";
    cout << "2. Day 2 only -------- PHP " << singleDay << "\n";
    cout << "3. Day 3 only -------- PHP " << singleDay << "\n";
    cout << "4. Day 1 & Day 2 ----- PHP " << twoDay << "\n";
    cout << "5. Day 2 & Day 3 ----- PHP " << twoDay << "\n";
    cout << "6. Day 1 & Day 3 ----- PHP " << twoDay << "\n";
    cout << "7. Full 3 Days ------- PHP " << threeDay << "\n";
    cout << "==============================================\n";
    cout << "Enter your Choice (1-7): ";
    cin >> concertDay;

    if (concertDay == "1")
    {
        cout << "You Select Day 1 Only Concert Ticker For PHP " << singleDay << "\n";
    }
    else if (concertDay == "2")
    {
        cout << "You Select Day 2 Only Concert Ticker For PHP " << singleDay << "\n";
    }
    else if (concertDay == "3")
    {
        cout << "You Select Day 3 Only Concert Ticker For PHP " << singleDay << "\n";
    }
    else if (concertDay == "4")
    {
        cout << "You Select Day 1 & Day 2 Concert Ticker For PHP " << twoDay << "\n";
    }
    else if (concertDay == "5")
    {
        cout << "You Select Day 2 & Day 3 Concert Ticker For PHP " << twoDay << "\n";
    }
    else if (concertDay == "6")
    {
        cout << "You Select Day 1 & Day 3 Concert Ticker For PHP " << twoDay << "\n";
    }
    else if (concertDay == "7")
    {
        cout << "You Select 3 Days Concert Ticker For PHP " << threeDay << "\n";
    }
    else
    {
        cout << "Invalid Input! Please Pick Valid Choice (1-7)";
    }

    cout << "==============CONFIRMATION==============\n";
    cout << "Customer : ";
    cout << "Concert : ";
    cout << "Seat : ";
    cout << "Concert Day : ";
    cout << "QTY : ";

    cout << "----------------------------------------\n";

    cout << "Total Price :  ";

    cout << "==============================================\n";
    cout << "Confirm Your Booking? (Y/N) : ";

    return 0;
}