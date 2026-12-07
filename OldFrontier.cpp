#include <iostream>
#include <string>

using namespace std;

// LOG IN PART
string registerUser = "";
string registerPass = "";
bool accountCreated = false;

// ADMIN ACCOUNT
string adminUser = "admin";
string adminPass = "admin123";

// SELECTING CONCERT
string concert;
string concertName = "";
double concertBasePrice = 0.0;

// SELECTING CONCERT DAY
string concertDay;
string dayName = "";
double dayPrice = 0.0;
double singleDay = 500.0;
double twoDay = 1000.0;
double threeDay = 1500.0;

// SELECTING TIER SEAT
string seat;
double frontSeat = 1000.0;
double middleSeat = 700.0;
double backSeat = 500.0;
string seatName = "";
double seatPrice = 0.0;
string chosenSeats = "";
int qty = 0;

// SEAT AVAILABILITY TRACKER (TRUE = AVAILABLE FALSE = SOLD [ XX ])
bool f05 = true, f06 = true, f10 = true, f11 = true, f12 = true, f15 = true, f16 = true, f19 = true, f20 = true;
bool m01 = true, m05 = true, m06 = true, m10 = true, m11 = true, m12 = true, m15 = true, m16 = true, m17 = true, m18 = true, m19 = true, m20 = true;
bool b01 = true, b02 = true, b05 = true, b06 = true, b07 = true, b10 = true, b11 = true, b14 = true, b15 = true, b16 = true, b17 = true, b19 = true, b20 = true;

// SALES
int totalTicketsSold = 26;
int remainingTickets = 34;
int singleDaySold = 26;
int twoDaySold = 0;
int threeDaySold = 0;
double totalSales = 20100.0;
int ticketIdCounter = 1001;

// TOTAL PRICE & PAYMENT
double totalPrice = 0.0;
string confirmBooking = "";
string paymentMethod = "";
double cashPaid = 0.0;
double changeAmount = 0.0;
string gcashNumber = "";
string gcashRef = "";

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
        cout << "Account Created Successfully! You can now log in.\n\n";
}

bool loginUser()
{
        cout << "\n=====================================\n";
        cout << "            CUSTOMER LOGIN           \n";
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
                        cout << "\nInvalid Username or Password!";

                        if (attempt > 0)
                        {
                                cout << " You have " << attempt << " attempts left.\n\n";
                        }
                }
        }

        cout << "Maximum login attempt reached, please try again later.\n\n";
        return false;
}

void adminDashboard()
{
        cout << "\n=====================================\n";
        cout << "             ADMIN LOGIN             \n";
        cout << "=====================================\n";

        string inputAdmin, inputPass;
        cout << "Enter Admin Username: ";
        cin >> inputAdmin;
        cout << "Enter Admin Password: ";
        cin >> inputPass;

        if (inputAdmin == adminUser && inputPass == adminPass)
        {
                string adminChoice = "";
                while (adminChoice != "2")
                {
                        cout << "\n==============================================\n";
                        cout << "      OLD FRONTIER ADMIN DASHBOARD            \n";
                        cout << "==============================================\n";
                        cout << "1. View Total Sales & Ticket Inventory\n";
                        cout << "2. Logout to Main Menu\n";
                        cout << "==============================================\n";
                        cout << "Enter Choice (1-2): ";
                        cin >> adminChoice;

                        if (adminChoice == "1")
                        {
                                cout << "\n----------- TICKET INVENTORY -----------\n";
                                cout << "Total Tickets Sold           : " << totalTicketsSold << "\n";
                                cout << "Remaining Available Tickets  : " << remainingTickets << "\n";
                                cout << "----------- TICKET TYPES SOLD ----------\n";
                                cout << "Single-Day Passes Sold       : " << singleDaySold << "\n";
                                cout << "Two-Day Passes Sold          : " << twoDaySold << "\n";
                                cout << "Full 3-Day Passes Sold       : " << threeDaySold << "\n";
                                cout << "------------- TOTAL REVENUE ------------\n";
                                cout << "Total Sales Earned           : PHP " << totalSales << "\n";
                                cout << "========================================\n\n";
                        }
                        else if (adminChoice == "2")
                        {
                                cout << "Logging out of Admin Dashboard...\n\n";
                        }
                        else
                        {
                                cout << "Invalid choice! Please enter 1 or 2.\n";
                        }
                }
        }
        else
        {
                cout << "Access Denied! Invalid Admin Username or Password.\n\n";
        }
}

int main()
{
        string choice;
        bool exitSystem = false;

        while (!exitSystem)
        {
                bool loginSuccess = false;

                while (!loginSuccess)
                {
                        cout << "==============WELCOME TO OLD FRONTIER ARENA==============\n";
                        cout << "1. Create Customer Account\n";
                        cout << "2. Customer Login\n";
                        cout << "3. Admin Login (View Total Sales)\n";
                        cout << "4. Exit\n";
                        cout << "=========================================================\n";
                        cout << "Enter Your Choice (1-4): ";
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
                                adminDashboard();
                        }
                        else if (choice == "4")
                        {
                                cout << "Exiting system.....\n";
                                return 0;
                        }
                        else
                        {
                                cout << "Invalid choice! Please enter 1, 2, 3, or 4\n\n";
                        }
                }

                string bookAgain = "Y";
                while (bookAgain == "Y" || bookAgain == "y")
                {
                        chosenSeats = "";
                        string seat1 = "", seat2 = "", seat3 = "", seat4 = "";
                        qty = 0;

                        // SELECT CONCERT
                        bool validConcert = false;
                        while (!validConcert)
                        {
                                cout << "\n==============SELECT CONCERT==============\n";
                                cout << "1. Radiohead Concert       (Base: PHP 500)\n";
                                cout << "2. Logout to Main Menu\n";
                                cout << "==========================================\n";
                                cout << "Enter Your Choice (1-2): ";
                                cin >> concert;

                                if (concert == "1")
                                {
                                        concertName = "Radiohead Concert";
                                        concertBasePrice = 500.0;
                                        cout << "You Selected " << concertName << "!\n\n";
                                        validConcert = true;
                                }
                                else if (concert == "2")
                                {
                                        bookAgain = "N";
                                        break;
                                }
                                else
                                {
                                        cout << "Invalid Input! Please enter 1 or 2.\n\n";
                                }
                        }

                        if (bookAgain == "N")
                        {
                                cout << "Logging out to Main Menu...\n\n";
                                break;
                        }

                        // SELECT SEAT CONCERT
                        bool validTier = false;
                        while (!validTier)
                        {
                                cout << "==============SELECT SEAT CONCERT==============\n";
                                cout << "                [     S T A G E     ]\n\n";
                                cout << "1. Front Seat     (PHP 1000):  [ XX ] [ XX ] [ XX ] [ XX ] "
                                     << (f05 ? "[F-05]" : "[ XX ]") << "   " << (f06 ? "[F-06]" : "[ XX ]") << " [ XX ] [ XX ] [ XX ] " << (f10 ? "[F-10]" : "[ XX ]") << "\n";
                                cout << "                               "
                                     << (f11 ? "[F-11]" : "[ XX ]") << " " << (f12 ? "[F-12]" : "[ XX ]") << " [ XX ] [ XX ] " << (f15 ? "[F-15]" : "[ XX ]") << "   "
                                     << (f16 ? "[F-16]" : "[ XX ]") << " [ XX ] [ XX ] " << (f19 ? "[F-19]" : "[ XX ]") << " " << (f20 ? "[F-20]" : "[ XX ]") << "\n\n";
                                cout << "2. Middle Seat    (PHP 700):   "
                                     << (m01 ? "[M-01]" : "[ XX ]") << " [ XX ] [ XX ] [ XX ] " << (m05 ? "[M-05]" : "[ XX ]") << "   "
                                     << (m06 ? "[M-06]" : "[ XX ]") << " [ XX ] [ XX ] [ XX ] " << (m10 ? "[M-10]" : "[ XX ]") << "\n";
                                cout << "                               "
                                     << (m11 ? "[M-11]" : "[ XX ]") << " " << (m12 ? "[M-12]" : "[ XX ]") << " [ XX ] [ XX ] " << (m15 ? "[M-15]" : "[ XX ]") << "   "
                                     << (m16 ? "[M-16]" : "[ XX ]") << " " << (m17 ? "[M-17]" : "[ XX ]") << " " << (m18 ? "[M-18]" : "[ XX ]") << " "
                                     << (m19 ? "[M-19]" : "[ XX ]") << " " << (m20 ? "[M-20]" : "[ XX ]") << "\n\n";
                                cout << "3. Back Seat      (PHP 500):   "
                                     << (b01 ? "[B-01]" : "[ XX ]") << " " << (b02 ? "[B-02]" : "[ XX ]") << " [ XX ] [ XX ] " << (b05 ? "[B-05]" : "[ XX ]") << "   "
                                     << (b06 ? "[B-06]" : "[ XX ]") << " " << (b07 ? "[B-07]" : "[ XX ]") << " [ XX ] [ XX ] " << (b10 ? "[B-10]" : "[ XX ]") << "\n";
                                cout << "                               "
                                     << (b11 ? "[B-11]" : "[ XX ]") << " [ XX ] [ XX ] " << (b14 ? "[B-14]" : "[ XX ]") << " " << (b15 ? "[B-15]" : "[ XX ]") << "   "
                                     << (b16 ? "[B-16]" : "[ XX ]") << " " << (b17 ? "[B-17]" : "[ XX ]") << " [ XX ] " << (b19 ? "[B-19]" : "[ XX ]") << " " << (b20 ? "[B-20]" : "[ XX ]") << "\n";
                                cout << "---------------------------------------------------------------------------------\n";
                                cout << " Legend: [V-01] = Available   |   [ XX ] = Sold\n";
                                cout << "=================================================================================\n";
                                cout << "Enter your Seat Tier Choice (1-3): ";
                                cin >> seat;
                                if (seat == "1")
                                {
                                        seatName = "Front Seat";
                                        seatPrice = frontSeat;
                                        validTier = true;
                                }
                                else if (seat == "2")
                                {
                                        seatName = "Middle Seat";
                                        seatPrice = middleSeat;
                                        validTier = true;
                                }
                                else if (seat == "3")
                                {
                                        seatName = "Back Seat";
                                        seatPrice = backSeat;
                                        validTier = true;
                                }
                                else
                                {
                                        cout << "Invalid choice! Please enter 1, 2, or 3\n\n";
                                }
                        }
                        // QUANTITY SELECTION (MAX 4 PER PERSON (MUST SAME TIER))
                        bool validQty = false;
                        while (!validQty)
                        {
                                cout << "\nYou Selected " << seatName << " For PHP " << seatPrice << " each.\n";
                                cout << "How many tickets do you want to reserve? (Max 4 per person): ";
                                cin >> qty;
                                if (qty >= 1 && qty <= 4)
                                {
                                        validQty = true;
                                }
                                else
                                {
                                        cout << "Invalid quantity! Maximum is 4 tickets and minimum is 1.\n";
                                }
                        }
                        // SEAT CODE SELECTION LOOP
                        int count = 1;
                        while (count <= qty)
                        {
                                string code;
                                cout << "Enter Available Seat Code for Ticket #" << count << " (e.g., F-05): ";
                                cin >> code;
                                bool seatValid = false;
                                if (seat == "1")
                                {
                                        if ((code == "F-05" || code == "f-05" || code == "F05" || code == "f05" || code == "F-5" || code == "f-5" || code == "F5" || code == "f5") && f05)
                                        {
                                                code = "F-05";
                                                f05 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "F-06" || code == "f-06" || code == "F06" || code == "f06" || code == "F-6" || code == "f-6" || code == "F6" || code == "f6") && f06)
                                        {
                                                code = "F-06";
                                                f06 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "F-10" || code == "f-10" || code == "F10" || code == "f10") && f10)
                                        {
                                                code = "F-10";
                                                f10 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "F-11" || code == "f-11" || code == "F11" || code == "f11") && f11)
                                        {
                                                code = "F-11";
                                                f11 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "F-12" || code == "f-12" || code == "F12" || code == "f12") && f12)
                                        {
                                                code = "F-12";
                                                f12 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "F-15" || code == "f-15" || code == "F15" || code == "f15") && f15)
                                        {
                                                code = "F-15";
                                                f15 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "F-16" || code == "f-16" || code == "F16" || code == "f16") && f16)
                                        {
                                                code = "F-16";
                                                f16 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "F-19" || code == "f-19" || code == "F19" || code == "f19") && f19)
                                        {
                                                code = "F-19";
                                                f19 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "F-20" || code == "f-20" || code == "F20" || code == "f20") && f20)
                                        {
                                                code = "F-20";
                                                f20 = false;
                                                seatValid = true;
                                        }
                                }
                                else if (seat == "2")
                                {
                                        if ((code == "M-01" || code == "m-01" || code == "M01" || code == "m01" || code == "M-1" || code == "m-1" || code == "M1" || code == "m1") && m01)
                                        {
                                                code = "M-01";
                                                m01 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-05" || code == "m-05" || code == "M05" || code == "m05" || code == "M-5" || code == "m-5" || code == "M5" || code == "m5") && m05)
                                        {
                                                code = "M-05";
                                                m05 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-06" || code == "m-06" || code == "M06" || code == "m06" || code == "M-6" || code == "m-6" || code == "M6" || code == "m6") && m06)
                                        {
                                                code = "M-06";
                                                m06 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-10" || code == "m-10" || code == "M10" || code == "m10") && m10)
                                        {
                                                code = "M-10";
                                                m10 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-11" || code == "m-11" || code == "M11" || code == "m11") && m11)
                                        {
                                                code = "M-11";
                                                m11 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-12" || code == "m-12" || code == "M12" || code == "m12") && m12)
                                        {
                                                code = "M-12";
                                                m12 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-15" || code == "m-15" || code == "M15" || code == "m15") && m15)
                                        {
                                                code = "M-15";
                                                m15 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-16" || code == "m-16" || code == "M16" || code == "m16") && m16)
                                        {
                                                code = "M-16";
                                                m16 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-17" || code == "m-17" || code == "M17" || code == "m17") && m17)
                                        {
                                                code = "M-17";
                                                m17 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-18" || code == "m-18" || code == "M18" || code == "m18") && m18)
                                        {
                                                code = "M-18";
                                                m18 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-19" || code == "m-19" || code == "M19" || code == "m19") && m19)
                                        {
                                                code = "M-19";
                                                m19 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "M-20" || code == "m-20" || code == "M20" || code == "m20") && m20)
                                        {
                                                code = "M-20";
                                                m20 = false;
                                                seatValid = true;
                                        }
                                }
                                else if (seat == "3")
                                {
                                        if ((code == "B-01" || code == "b-01" || code == "B01" || code == "b01" || code == "B-1" || code == "b-1" || code == "B1" || code == "b1") && b01)
                                        {
                                                code = "B-01";
                                                b01 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-02" || code == "b-02" || code == "B02" || code == "b02" || code == "B-2" || code == "b-2" || code == "B2" || code == "b2") && b02)
                                        {
                                                code = "B-02";
                                                b02 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-05" || code == "b-05" || code == "B05" || code == "b05" || code == "B-5" || code == "b-5" || code == "B5" || code == "b5") && b05)
                                        {
                                                code = "B-05";
                                                b05 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-06" || code == "b-06" || code == "B06" || code == "b06" || code == "B-6" || code == "b-6" || code == "B6" || code == "b6") && b06)
                                        {
                                                code = "B-06";
                                                b06 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-07" || code == "b-07" || code == "B07" || code == "b07" || code == "B-7" || code == "b-7" || code == "B7" || code == "b7") && b07)
                                        {
                                                code = "B-07";
                                                b07 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-10" || code == "b-10" || code == "B10" || code == "b10") && b10)
                                        {
                                                code = "B-10";
                                                b10 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-11" || code == "b-11" || code == "B11" || code == "b11") && b11)
                                        {
                                                code = "B-11";
                                                b11 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-14" || code == "b-14" || code == "B14" || code == "b14") && b14)
                                        {
                                                code = "B-14";
                                                b14 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-15" || code == "b-15" || code == "B15" || code == "b15") && b15)
                                        {
                                                code = "B-15";
                                                b15 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-16" || code == "b-16" || code == "B16" || code == "b16") && b16)
                                        {
                                                code = "B-16";
                                                b16 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-17" || code == "b-17" || code == "B17" || code == "b17") && b17)
                                        {
                                                code = "B-17";
                                                b17 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-19" || code == "b-19" || code == "B19" || code == "b19") && b19)
                                        {
                                                code = "B-19";
                                                b19 = false;
                                                seatValid = true;
                                        }
                                        else if ((code == "B-20" || code == "b-20" || code == "B20" || code == "b20") && b20)
                                        {
                                                code = "B-20";
                                                b20 = false;
                                                seatValid = true;
                                        }
                                }
                                if (seatValid)
                                {
                                        cout << "Seat " << code << " Reserved!\n";
                                        if (count == 1)
                                                seat1 = code;
                                        else if (count == 2)
                                                seat2 = code;
                                        else if (count == 3)
                                                seat3 = code;
                                        else if (count == 4)
                                                seat4 = code;
                                        if (chosenSeats == "")
                                        {
                                                chosenSeats = code;
                                        }
                                        else
                                        {
                                                chosenSeats = chosenSeats + ", " + code;
                                        }
                                        count++;
                                }
                                else
                                {
                                        cout << "Seat " << code << " is Sold [XX], Wrong Tier, or Invalid! Please try again.\n";
                                }
                        }
                        // SELECT DAY CONCERT
                        bool validDay = false;
                        while (!validDay)
                        {
                                cout << "\n==============SELECT DAY CONCERT==============\n";
                                cout << "Please select your ticket type for " << concertName << ": \n";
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
                                        dayName = "Day 1 Only";
                                        dayPrice = singleDay;
                                        validDay = true;
                                }
                                else if (concertDay == "2")
                                {
                                        dayName = "Day 2 Only";
                                        dayPrice = singleDay;
                                        validDay = true;
                                }
                                else if (concertDay == "3")
                                {
                                        dayName = "Day 3 Only";
                                        dayPrice = singleDay;
                                        validDay = true;
                                }
                                else if (concertDay == "4")
                                {
                                        dayName = "Day 1 & Day 2";
                                        dayPrice = twoDay;
                                        validDay = true;
                                }
                                else if (concertDay == "5")
                                {
                                        dayName = "Day 2 & Day 3";
                                        dayPrice = twoDay;
                                        validDay = true;
                                }
                                else if (concertDay == "6")
                                {
                                        dayName = "Day 1 & Day 3";
                                        dayPrice = twoDay;
                                        validDay = true;
                                }
                                else if (concertDay == "7")
                                {
                                        dayName = "Full 3 Days";
                                        dayPrice = threeDay;
                                        validDay = true;
                                }
                                else
                                {
                                        cout << "Invalid Input! Please Pick Valid Choice (1-7)\n";
                                }
                        }
                        // COMPUTE TOTAL PRICE
                        totalPrice = (concertBasePrice + seatPrice + dayPrice) * qty;
                        // CONFIRMATION
                        cout << "\n==============CONFIRMATION==============\n";
                        cout << "Customer    : " << registerUser << "\n";
                        cout << "Concert     : " << concertName << " (PHP " << concertBasePrice << ")\n";
                        cout << "Seat Tier   : " << seatName << " (PHP " << seatPrice << ")\n";
                        cout << "Seat Code/s : " << chosenSeats << "\n";
                        cout << "Concert Day : " << dayName << " (PHP " << dayPrice << ")\n";
                        cout << "QTY         : " << qty << "\n";
                        cout << "----------------------------------------\n";
                        cout << "Total Price : PHP " << totalPrice << "\n";
                        cout << "========================================\n";
                        cout << "Confirm Your Booking? (Y/N) : ";
                        cin >> confirmBooking;
                        if (confirmBooking == "Y" || confirmBooking == "y")
                        {
                                // PAYMENT SECTION
                                bool validPayment = false;
                                while (!validPayment)
                                {
                                        cout << "\n==============PAYMENT METHOD==============\n";
                                        cout << "Total Amount Due : PHP " << totalPrice << "\n";
                                        cout << "1. Cash (Pay at Venue Cashier)\n";
                                        cout << "2. GCash\n";
                                        cout << "==========================================\n";
                                        cout << "Select Payment Method (1-2): ";
                                        cin >> paymentMethod;
                                        if (paymentMethod == "1")
                                        {
                                                cout << "\n--------------- CASH RESERVATION ---------------\n";
                                                cout << "Your seats have been reserved!\n";
                                                cout << "Please proceed to the Old Frontier Arena Cashier\n";
                                                cout << "in Cubao, Quezon City to pay PHP " << totalPrice << " in cash\n";
                                                cout << "and claim your official ticket.\n";
                                                cout << "------------------------------------------------\n";
                                                validPayment = true;
                                        }
                                        else if (paymentMethod == "2")
                                        {
                                                cout << "\n-------------- GCASH PAYMENT --------------\n";
                                                cout << "Please send your payment via GCash Express Send:\n";
                                                cout << "GCash Account Name   : OLD FRONTIER ARENA\n";
                                                cout << "GCash Mobile Number  : 0917-845-2910\n";
                                                cout << "Exact Amount to Send : PHP " << totalPrice << "\n";
                                                cout << "-------------------------------------------\n";
                                                cout << "Once paid, please enter your payment details below:\n";
                                                cout << "Enter Your GCash Mobile Number (09XXXXXXXXX): ";
                                                cin >> gcashNumber;
                                                cout << "Enter GCash Reference Number: ";
                                                cin >> gcashRef;
                                                if (gcashRef.length() >= 10 || gcashRef.length() >= 13)
                                                {
                                                        changeAmount = 0.0;
                                                        cout << "\nGCash Payment Verified! Ref #: " << gcashRef << "\n";
                                                        validPayment = true;
                                                }
                                                else
                                                {
                                                        cout << "Invalid Reference Number! Please enter a valid GCash Ref # (at least 10 digits).\n";
                                                }
                                        }
                                        else
                                        {
                                                cout << "Invalid choice! Please select 1 or 2.\n";
                                        }
                                }
                                // UPDATED ADMIN SALES
                                totalTicketsSold = totalTicketsSold + qty;
                                remainingTickets = remainingTickets - qty;
                                if (paymentMethod == "2")
                                {
                                        totalSales = totalSales + totalPrice;
                                }
                                if (concertDay == "1" || concertDay == "2" || concertDay == "3")
                                {
                                        singleDaySold = singleDaySold + qty;
                                }
                                else if (concertDay == "4" || concertDay == "5" || concertDay == "6")
                                {
                                        twoDaySold = twoDaySold + qty;
                                }
                                else if (concertDay == "7")
                                {
                                        threeDaySold = threeDaySold + qty;
                                }
                                // PRINT INDIVIDUAL OFFICIAL E-TICKETS BASED ON QTY WITH TICKET ID
                                double pricePerTicket = totalPrice / qty;
                                int ticketNum = 1;
                                while (ticketNum <= qty)
                                {
                                        string currentSeat = "";
                                        if (ticketNum == 1)
                                                currentSeat = seat1;
                                        else if (ticketNum == 2)
                                                currentSeat = seat2;
                                        else if (ticketNum == 3)
                                                currentSeat = seat3;
                                        else if (ticketNum == 4)
                                                currentSeat = seat4;
                                        cout << "\n==============================================\n";
                                        cout << "   OLD FRONTIER OFFICIAL E-TICKET (" << ticketNum << " OF " << qty << ")   \n";
                                        cout << "==============================================\n";
                                        cout << "Ticket ID      : OF-" << ticketIdCounter << "\n";
                                        cout << "Customer       : " << registerUser << "\n";
                                        cout << "Concert        : " << concertName << "\n";
                                        cout << "Seat Tier      : " << seatName << "\n";
                                        cout << "Seat Code      : " << currentSeat << "\n";
                                        cout << "Ticket Type    : " << dayName << "\n";
                                        cout << "Ticket Price   : PHP " << pricePerTicket << "\n";
                                        cout << "Payment Mode   : " << (paymentMethod == "1" ? "Cash" : "GCash") << "\n";
                                        if (paymentMethod == "1")
                                        {
                                                cout << "Payment Status : UNPAID (Present at Cashier)\n";
                                        }
                                        else
                                        {
                                                cout << "Payment Status : PAID\n";
                                                cout << "GCash Ref #    : " << gcashRef << "\n";
                                        }
                                        cout << "==============================================\n";
                                        ticketIdCounter++;
                                        ticketNum++;
                                }
                                // PAYMENT SUMMARY
                                cout << "\n-------------- PAYMENT SUMMARY ---------------\n";
                                cout << "Total Tickets Issued : " << qty << "\n";
                                if (paymentMethod == "1")
                                {
                                        cout << "Total Amount Due     : PHP " << totalPrice << "\n";
                                        cout << "Payment Status       : UNPAID (Pay at Old Frontier Cashier)\n";
                                }
                                else
                                {
                                        cout << "Total Amount Paid    : PHP " << totalPrice << "\n";
                                        cout << "Payment Status       : PAID\n";
                                }
                                cout << "----------------------------------------------\n";
                        }
                        else
                        {
                                cout << "\nBooking Cancelled.\n";
                        }
                        cout << "\nDo you want to make another booking? (Y/N): ";
                        cin >> bookAgain;
                }
                cout << "\nReturning to Main Menu...\n\n";
        }
        return 0;
}