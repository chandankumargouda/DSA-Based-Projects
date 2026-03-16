#include<bits/stdc++.h>
using namespace std;

struct Account
{
    int accNo;
    string name;
    float balance;
};

vector<Account> accounts;

void createAccount()
{
    Account a;

    cout<<"Enter Account Number: ";
    cin>>a.accNo;

    cout<<"Enter Name: ";
    cin>>a.name;

    cout<<"Enter Initial Balance: ";
    cin>>a.balance;

    accounts.push_back(a);

    cout<<"Account Created Successfully\n";
}

void depositMoney()
{
    int acc;
    float amount;

    cout<<"Enter Account Number: ";
    cin>>acc;

    for(auto &a : accounts)
    {
        if(a.accNo == acc)
        {
            cout<<"Enter amount to deposit: ";
            cin>>amount;

            a.balance += amount;

            cout<<"Amount Deposited Successfully\n";
            return;
        }
    }

    cout<<"Account not found\n";
}

void withdrawMoney()
{
    int acc;
    float amount;

    cout<<"Enter Account Number: ";
    cin>>acc;

    for(auto &a : accounts)
    {
        if(a.accNo == acc)
        {
            cout<<"Enter amount to withdraw: ";
            cin>>amount;

            if(a.balance >= amount)
            {
                a.balance -= amount;
                cout<<"Withdrawal Successful\n";
            }
            else
            {
                cout<<"Insufficient Balance\n";
            }
            return;
        }
    }

    cout<<"Account not found\n";
}

void checkBalance()
{
    int acc;

    cout<<"Enter Account Number: ";
    cin>>acc;

    for(auto a : accounts)
    {
        if(a.accNo == acc)
        {
            cout<<"Name: "<<a.name<<endl;
            cout<<"Balance: "<<a.balance<<endl;
            return;
        }
    }

    cout<<"Account not found\n";
}

void displayAccounts()
{
    for(auto a : accounts)
    {
        cout<<"Account No: "<<a.accNo<<endl;
        cout<<"Name: "<<a.name<<endl;
        cout<<"Balance: "<<a.balance<<endl;
        cout<<"-----------------\n";
    }
}

int main()
{
    int choice;

    do
    {
        cout<<"\n---- Bank Management System ----\n";
        cout<<"1. Create Account\n";
        cout<<"2. Deposit Money\n";
        cout<<"3. Withdraw Money\n";
        cout<<"4. Check Balance\n";
        cout<<"5. Display All Accounts\n";
        cout<<"6. Exit\n";

        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
        case 1:
            createAccount();
            break;

        case 2:
            depositMoney();
            break;

        case 3:
            withdrawMoney();
            break;

        case 4:
            checkBalance();
            break;

        case 5:
            displayAccounts();
            break;

        case 6:
            cout<<"Exiting...\n";
            break;

        default:
            cout<<"Invalid choice\n";
        }

    }while(choice!=6);

    return 0;
}