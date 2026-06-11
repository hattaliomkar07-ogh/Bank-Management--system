#include<iostream>
#include<fstream>
#include<string>
using namespace std;

class Bank
{
public:
    int accNo;
    string name;
    float balance;
};

int main()
{
    Bank b[100];

    int count = 0;
    int choice;
    int searchAcc;
    float amount;

    ifstream infile("bank.txt");

    while(infile >> b[count].accNo >> b[count].name >> b[count].balance)
    {
        count++;
    }

    infile.close();

    do
    {
        cout << "\n\n===== BANK MANAGEMENT SYSTEM =====";
        cout << "\n1. Create Account";
        cout << "\n2. Display Accounts";
        cout << "\n3. Deposit Money";
        cout << "\n4. Withdraw Money";
        cout << "\n5. Balance Check";
        cout << "\n6. Save Records";
        cout << "\n7. Exit";

        cout << "\n\nEnter Choice : ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                cout << "\nEnter Account Number : ";
                cin >> b[count].accNo;

                cout << "Enter Name : ";
                cin >> b[count].name;

                cout << "Enter Opening Balance : ";
                cin >> b[count].balance;

                count++;

                cout << "\nAccount Created Successfully!";
                break;

            case 2:

                if(count == 0)
                {
                    cout << "\nNo Accounts Found!";
                }
                else
                {
                    for(int i = 0; i < count; i++)
                    {
                        cout << "\n\nAccount Number : "
                             << b[i].accNo;

                        cout << "\nName : "
                             << b[i].name;

                        cout << "\nBalance : "
                             << b[i].balance;
                    }
                }

                break;

            case 3:

                cout << "\nEnter Account Number : ";
                cin >> searchAcc;

                cout << "Enter Deposit Amount : ";
                cin >> amount;

                for(int i = 0; i < count; i++)
                {
                    if(b[i].accNo == searchAcc)
                    {
                        b[i].balance =
                        b[i].balance + amount;

                        cout << "\nMoney Deposited!";
                    }
                }

                break;

            case 4:

                cout << "\nEnter Account Number : ";
                cin >> searchAcc;

                cout << "Enter Withdrawal Amount : ";
                cin >> amount;

                for(int i = 0; i < count; i++)
                {
                    if(b[i].accNo == searchAcc)
                    {
                        if(amount <= b[i].balance)
                        {
                            b[i].balance =
                            b[i].balance - amount;

                            cout << "\nMoney Withdrawn!";
                        }
                        else
                        {
                            cout << "\nInsufficient Balance!";
                        }
                    }
                }

                break;

            case 5:

                cout << "\nEnter Account Number : ";
                cin >> searchAcc;

                for(int i = 0; i < count; i++)
                {
                    if(b[i].accNo == searchAcc)
                    {
                        cout << "\nAccount Holder : "
                             << b[i].name;

                        cout << "\nCurrent Balance : "
                             << b[i].balance;
                    }
                }

                break;

            case 6:

                {
                    ofstream outfile("bank.txt");

                    for(int i = 0; i < count; i++)
                    {
                        outfile << b[i].accNo << " "
                                << b[i].name << " "
                                << b[i].balance << endl;
                    }

                    outfile.close();

                    cout << "\nRecords Saved!";
                }

                break;

            case 7:

                {
                    ofstream outfile("bank.txt");

                    for(int i = 0; i < count; i++)
                    {
                        outfile << b[i].accNo << " "
                                << b[i].name << " "
                                << b[i].balance << endl;
                    }

                    outfile.close();

                    cout << "\nData Saved. Exiting...";
                }

                break;

            default:

                cout << "\nInvalid Choice!";
        }

    }while(choice != 7);

    return 0;
}