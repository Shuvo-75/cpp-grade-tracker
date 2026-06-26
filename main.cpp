#include<iostream>
#include<vector>
#include<string>

using namespace std; 

// ENUM for Grade
enum GRADE {A, B, C, D, F}; 

// Structrue for Student 
struct Student
{
    string name; 
    int marks; 
    GRADE grade; 

};

// function for Grade Calculation 
GRADE calculateGrade(int marks)
{
    if(marks >= 90)
    {
        return A; 
    }else if(marks >= 75)
    {
        return B; 
    }else if(marks >= 65)
    {
        return C; 
    }else if(marks >= 45)
    {
        return D; 
    }else 
    {
        return F; 
    }
}; 

// function for Print Student 
void printStudent(const Student &s)
{
    cout << "Information About " << s.name << endl; 
    cout << "Name: " << s.name << endl;  
    cout << "Marks: "<< s.marks << endl; 
    cout << "Grade: "; 
    switch (s.grade)
    {
        case A:
            cout << "A"; break;
        case B: 
            cout << "B"; break;
        case C: 
            cout << "C"; break;
        case D: 
            cout << "D"; break;
        case F:
            cout << "F"; break; 
    }
    cout << endl; 
}

int main()
{
    vector <Student> students; 

    int choice; 

    do
    {
        cout << "1. Add Student" << endl; 
        cout << "2. Show All Students" << endl; 
        cout << "3. Exit Program" << endl; 
        cout << "Choice: "; 
        
        if (!(cin >> choice)) 
        {
            cout << "[!] Fatal Error: Invalid menu choice. Please enter a number." << endl;
            cin.clear(); 
            cin.ignore(10000, '\n'); 
            continue; 
        }

        if(choice == 1)
        {
            cout << "User choice is 1" << endl; 
            // add student in vector 

            Student s;
            cout << "Enter Your Name: "; 
            getline(cin >> ws, s.name); 
            
            while (true)
            {
                cout << "Enter Your Mark: "; 
                if (cin >> s.marks && s.marks >= 0 && s.marks <= 100) 
                {
                    break; 
                } 
                else 
                {
                    cout << "[!] Invalid input. Please provide a positive number between 0 - 100." << endl;
                    cin.clear();
                    cin.ignore(10000, '\n');
                }
            }
            
            s.grade = calculateGrade(s.marks); 
            students.push_back(s); 

        }else if(choice == 2)
        {
            cout << endl << "============ Student List ============" << endl; 
            
            if (students.empty()) 
            {
                cout << "[!] No students currently in the database." << endl;
            }
            else 
            {
                for(const auto &s : students)
                {
                    printStudent(s); 
                }
            }
            cout << "======================================" << endl << endl;

        }else if(choice == 3)
        {
            cout << "Best of Luck! Good bye" << endl; 
            
        }
        else 
        {
            cout << "[!] Error: Invalid selection. Please choose 1, 2, or 3." << endl;
        }
    } while (choice != 3);
    

    return 0; 
}