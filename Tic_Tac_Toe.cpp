// Tic_Tac_Toe.cpp : 

/*#include <iostream>
using namespace std;

void ShowMenu()
{

    cout << "************MENU************" << endl;
    cout << "1. Check balance " << endl;
    cout << "2. Deposit " << endl;
    cout << "3. Withdraw " << endl;
    cout << "4. Exit " << endl;
    cout << "****************************" << endl;

}
void handleMenu();
{
    int option;
    double balance;
    do
    {
        ShowMenu();
        cout << "option: "; cin >> option;

        system("cle");
        switch (option)
        {
        case 1:cout << "Balance is: " << balance << " $" << endl; break;
        case 2:cout << "Deposit Amount: ";
            double depositAmount; cin >> depositAmount;
            balance += depositAmount;
            break;
        case 3:cout << "Withdraw Amount: ";
            double WithdrawAmount; cin >> WithdrawAmount;

            if (WithdrawAmount <= balance)
            {
                balance -= WithdrawAmount;
            }
            else
            {
                cout << "Not Enough Money " << endl;
                break;
            }
        }
        while (option != 4);
       
    }
} 


int main()
{
    handleMenu();
    system("pause");
    return 0;
} */



 /*#include <iostream>
using namespace std;

// تعريف دالة عرض القائمة
void ShowMenu() {
    cout << "\n***MENU***\n";
    cout << "1. Check balance\n";
    cout << "2. Deposit\n";
    cout << "3. Withdraw\n";
    cout << "4. Exit\n";
    cout << "**********\n";
}

// دالة التحكم بالقائمة والعمليات
void handleMenu() {
    int option;
    double balance = 0.0; // تعيين قيمة ابتدائية للرصيد

    do {
        ShowMenu();
        cout << "option: ";
        cin >> option;

        system("cls"); // تصحيح مسح الشاشة

        switch (option) {
        case 1:
            cout << "Balance is: " << balance << " $\n";
            break;

        case 2: {
            double depositAmount;
            cout << "Deposit Amount: ";
            cin >> depositAmount;
            balance += depositAmount;
            break;
        }

        case 3: {
            double WithdrawAmount;
            cout << "Withdraw Amount: ";
            cin >> WithdrawAmount;

            if (WithdrawAmount <= balance) {
                balance -= WithdrawAmount;
            }
            else {
                cout << "Not Enough Money\n";
            }
            break;
        }

        case 4:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid option, please try again.\n";
        }

    } while (option != 4);
}

// الدالة الرئيسية التي تبدأ منها البرامج في C++
int main() {
    handleMenu();
    system("pause");
    return 0;
} */





