#include <iostream>
#include <string>
#include <cstdlib> // for system("cls")
using namespace std;

/* Mini Project - ATM
   -> Check Balance
   -> Cash Withdraw
   -> User Details
   -> Update Mobile No
*/

class atm
{
private:
    long int account_No;
    string name;
    int PIN;
    double balance;
    string mobile_No;

public:
    void setData(long int account_No_a, string name_a, int PIN_a, double balance_a, string mobile_No_a)
    {
        account_No = account_No_a;
        name = name_a;
        PIN = PIN_a;
        balance = balance_a;
        mobile_No = mobile_No_a;
    }

    long int getAccountNo() { return account_No; }
    string getName() { return name; }
    int getPIN() { return PIN; }
    double getBalance() { return balance; }
    string getMobileNo() { return mobile_No; }

    void setMobile(string mob_prev, string mob_new)
    {
        if (mob_prev == mobile_No)
        {
            mobile_No = mob_new;
            cout << endl << "✅ Successfully updated mobile no.";
        }
        else
        {
            cout << endl << "❌ Incorrect old mobile number!";
        }

        cin.ignore();
        cin.get(); // Wait for user input
    }

    void cashWithDraw(int amount_a)
    {
        if (amount_a > 0 && amount_a <= balance)
        {
            balance -= amount_a;
            cout << endl << "💰 Please collect your cash.";
            cout << endl << "Available balance: " << balance;
        }
        else
        {
            cout << endl << "❌ Invalid input or insufficient balance!";
        }

        cin.ignore();
        cin.get();
    }
};

int main()
{
    int choice = 0, enterPIN;
    long int enterAccountNo;

    system("cls"); // Clears screen (works in Windows)

    atm user1;
    user1.setData(1234567, "Tim", 111, 45000.90, "9087654321");

    do
    {
        system("cls");
        cout << endl << "**** Welcome to ATM ****" << endl;
        cout << "Enter your account No: ";
        cin >> enterAccountNo;

        cout << "Enter PIN: ";
        cin >> enterPIN;

        if ((enterAccountNo == user1.getAccountNo()) && (enterPIN == user1.getPIN()))
        {
            do
            {
                int amount = 0;
                string oldMobileNo, newMobileNo;

                system("cls");
                cout << endl << "**** ATM Main Menu ****" << endl;
                cout << "1. Check Balance" << endl;
                cout << "2. Cash Withdraw" << endl;
                cout << "3. Show User Details" << endl;
                cout << "4. Update Mobile No." << endl;
                cout << "5. Exit" << endl;
                cout << "Enter choice: ";
                cin >> choice;

                switch (choice)
                {
                case 1:
                    cout << endl << "Your bank balance is: " << user1.getBalance();
                    cin.ignore();
                    cin.get();
                    break;

                case 2:
                    cout << endl << "Enter the amount: ";
                    cin >> amount;
                    user1.cashWithDraw(amount);
                    break;

                case 3:
                    cout << endl << "*** User Details ***";
                    cout << endl << "-> Account No: " << user1.getAccountNo();
                    cout << endl << "-> Name: " << user1.getName();
                    cout << endl << "-> Balance: " << user1.getBalance();
                    cout << endl << "-> Mobile No: " << user1.getMobileNo();
                    cin.ignore();
                    cin.get();
                    break;

                case 4:
                    cout << endl << "Enter old mobile no: ";
                    cin >> oldMobileNo;
                    cout << "Enter new mobile no: ";
                    cin >> newMobileNo;
                    user1.setMobile(oldMobileNo, newMobileNo);
                    break;

                case 5:
                    exit(0);

                default:
                    cout << endl << "Enter valid data!";
                    cin.ignore();
                    cin.get();
                }

            } while (true);
        }
        else
        {
            cout << endl << "❌ Invalid Account Number or PIN!";
            cin.ignore();
            cin.get();
        }

    } while (true);
}
