#include<bits/stdc++.h>
using namespace std;

struct Book
{
    int id;
    string title;
    bool issued;
};

vector<Book> library;

void addBook()
{
    Book b;

    cout<<"Enter Book ID: ";
    cin>>b.id;

    cout<<"Enter Book Title: ";
    cin>>b.title;

    b.issued = false;

    library.push_back(b);

    cout<<"Book Added Successfully\n";
}

void displayBooks()
{
    for(auto b : library)
    {
        cout<<"Book ID: "<<b.id<<endl;
        cout<<"Title: "<<b.title<<endl;

        if(b.issued)
            cout<<"Status: Issued\n";
        else
            cout<<"Status: Available\n";

        cout<<"-------------------\n";
    }
}

void searchBook()
{
    int id;

    cout<<"Enter Book ID: ";
    cin>>id;

    for(auto b : library)
    {
        if(b.id == id)
        {
            cout<<"Book Found\n";
            cout<<"Title: "<<b.title<<endl;

            if(b.issued)
                cout<<"Status: Issued\n";
            else
                cout<<"Status: Available\n";

            return;
        }
    }

    cout<<"Book not found\n";
}

void issueBook()
{
    int id;

    cout<<"Enter Book ID to issue: ";
    cin>>id;

    for(auto &b : library)
    {
        if(b.id == id)
        {
            if(!b.issued)
            {
                b.issued = true;
                cout<<"Book Issued Successfully\n";
            }
            else
            {
                cout<<"Book already issued\n";
            }
            return;
        }
    }

    cout<<"Book not found\n";
}

void returnBook()
{
    int id;

    cout<<"Enter Book ID to return: ";
    cin>>id;

    for(auto &b : library)
    {
        if(b.id == id)
        {
            if(b.issued)
            {
                b.issued = false;
                cout<<"Book Returned Successfully\n";
            }
            else
            {
                cout<<"Book was not issued\n";
            }
            return;
        }
    }

    cout<<"Book not found\n";
}

int main()
{
    int choice;

    do
    {
        cout<<"\n----- Library Management System -----\n";
        cout<<"1. Add Book\n";
        cout<<"2. Display Books\n";
        cout<<"3. Search Book\n";
        cout<<"4. Issue Book\n";
        cout<<"5. Return Book\n";
        cout<<"6. Exit\n";

        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
        case 1:
            addBook();
            break;

        case 2:
            displayBooks();
            break;

        case 3:
            searchBook();
            break;

        case 4:
            issueBook();
            break;

        case 5:
            returnBook();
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