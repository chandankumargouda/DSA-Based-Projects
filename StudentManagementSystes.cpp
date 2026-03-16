#include<bits/stdc++.h>
using namespace std;

struct Student
{
    int roll;
    string name;
    float marks;
};

vector<Student> students;

void addStudent(vector<Student>& students)
{
    Student s;

    cout<<"Enter Roll: ";
    cin>>s.roll;

    cout<<"Enter Name: ";
    cin>>s.name;

    cout<<"Enter Marks: ";
    cin>>s.marks;

    students.push_back(s);
}

void displayStudents(vector<Student>& students)
{
    for(Student s : students)
    {
        cout<<"Roll: "<<s.roll<<endl;
        cout<<"Name: "<<s.name<<endl;
        cout<<"Marks: "<<s.marks<<endl;
        cout<<"------------"<<endl;
    }
}

void searchStudent(vector<Student>& students)
{
    int roll;
    cout<<"Enter Roll Number: ";
    cin>>roll;

    for(Student s : students)
    {
        if(s.roll == roll)
        {
            cout<<"Student Found\n";
            cout<<"Name: "<<s.name<<" Marks: "<<s.marks<<endl;
            return;
        }
    }

    cout<<"Student not found\n";
}

void deleteStudent(vector<Student>& students)
{
    int roll;
    cout<<"Enter roll to delete: ";
    cin>>roll;

    for(int i=0;i<students.size();i++)
    {
        if(students[i].roll==roll)
        {
            students.erase(students.begin()+i);
            cout<<"Student Deleted\n";
            return;
        }
    }

    cout<<"Student not found\n";
}

bool compare(Student a, Student b)
{
    return a.marks > b.marks;
}

void sortStudents(vector<Student>& students)
{
    sort(students.begin(), students.end(), compare);
    cout<<"Students sorted by marks\n";
}

int main()
{
    int choice;

    do
    {
        cout<<"\n1.Add Student\n";
        cout<<"2.Display Students\n";
        cout<<"3.Search Student\n";
        cout<<"4.Delete Student\n";
        cout<<"5.Sort Students\n";
        cout<<"6.Exit\n";

        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
        case 1:
            addStudent(students);
            break;

        case 2:
            displayStudents(students);
            break;

        case 3:
            searchStudent(students);
            break;

        case 4:
            deleteStudent(students);
            break;

        case 5:
            sortStudents(students);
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