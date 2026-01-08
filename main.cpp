#include <iostream>
#include <string>
#include <fstream>

using namespace std;

struct StudMan
{
    string Student, bloodgrp, grade;
    int Rollno;
    bool isEntered;
};

class student
{
public:
    StudMan s;

    void StudentDetail()
    {
        cin.ignore();
        cout << "Enter Student Name: ";
        getline(cin, s.Student);

        cout << "Enter Student Blood Group: ";
        getline(cin, s.bloodgrp); 

        cout << "Enter Student Enrollment Number: ";
        cin >> s.Rollno;

        cout << "Enter Student Grade: ";
        cin >> s.grade;

        s.isEntered = true;
    }

    void Display()
    {

        if (!s.isEntered)
        {
            cout << "No student data entered yet.\n";
            return;
        }

        cout << "Student Details are : ";
        cout << "\n"
             << s.Student << "\n"
             << s.bloodgrp << "\n"
             << s.Rollno << "\n"
             << s.grade;
    }

    void SaveStudent()
    {
        if (!s.isEntered)
        {
            cout << "No student data entered yet.\n";
            return;
        }

        char c;

        cout << "Press Y to store Student Details and N to not save: ";
        cin >> c;

        if (c == 'Y' || c == 'y')
        {
            ofstream fout("StudentDetails.txt", ios::app);
            fout << s.Rollno << "|" << s.Student << "|" << s.bloodgrp << "|" << s.grade << endl;
            fout.close();
            cout << "Student details saved successfully.\n";
        }
    }

    void Reads()
    {

        if (!s.isEntered)
        {
            cout << "No student data entered yet.\n";
            return;
        }

        ifstream fin;
        fin.open("StudentDetails.txt");
        string line;
        cout << "\n----- STORED STUDENT RECORDS -----\n";
        while (getline(fin, line))
        {
            cout << line << endl;
        }

        fin.close();
    }

    void SearchStudent()
{
    int roll;
    cout << "Enter Roll Number to be Searched: ";
    cin >> roll;

    ifstream fin("StudentDetails.txt");

    if (!fin)
    {
        cout << "File not Found\n";
        return;
    }

    bool found = false;
    char sep;

    while (fin >> s.Rollno >> sep)
    {
        getline(fin, s.Student, '|');
        getline(fin, s.bloodgrp, '|');
        getline(fin, s.grade);   // ✅ FIX HERE

        if (s.Rollno == roll)
        {
            cout << "\nStudent Found!\n";
            cout << "Roll No     : " << s.Rollno << endl;
            cout << "Name        : " << s.Student << endl;
            cout << "Blood Group : " << s.bloodgrp << endl;
            cout << "Grade       : " << s.grade << endl;

            found = true;
            break;
        }
    }

    fin.close();

    if (!found)
        cout << "Student not found.\n";
}


        

};







int main()
{
    student s;
    int choice;

    

    do
    {
        cout << "\n\n----- STUDENT MANAGEMENT MENU -----\n";
        cout << "1. Fill Student Details\n";
        cout << "2. Display Entered Student Details\n";
        cout << "3. Save Student Details to File\n";
        cout << "4. Open Student Details File\n";
        cout << "5. Search Student by Roll Number\n";
        cout<<"6.Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;
         
        switch (choice)
        {
        case 1:
            s.StudentDetail();
            break;

        case 2:
            s.Display();
            break;

        case 3:
            s.SaveStudent();
            break;

        case 4:
            s.Reads();
            break;

        case 5:
            s.SearchStudent();
            break;

        case 6:
            cout << "Exiting Program...\n";
            break;


        default:
            cout << "Invalid Choice!\n";
        }
    
    } while (choice != 6);

    return 0;
}
