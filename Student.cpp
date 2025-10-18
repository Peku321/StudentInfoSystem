#include "Student.h"
#include <iostream>
    //Constructor Overloading
     
   Student::Student() {    //Default constructor
        name = "Unknown";
        age = 0;
        roll_no = "Unknown";
        gpa = 0.0;
        cout << "Default Constructor Called for Student: '" <<  name<<"'" << endl;
    }
    //Parameterized Constructor 
    Student::Student(string n, string r, int a, double g) {
        cout << "Parameterized Constructor called!" << endl;
        name = n;
        age = a;
        roll_no = r;
        gpa = g;
    }
   
    //Setter (Encapsulation)
    void Student:: set_data(string n, string r, int a, double g) {
        name = n;
        roll_no = r;
        age = a;
        gpa = g;

    }
    // Getter and display (Abstraction + Encapsulation)
	void Student::display_data() {
		cout << "Name:\t\t" << name << endl;
		cout << "Roll number:\t" << roll_no << endl;
		cout << "Age:\t\t" << age << endl;
		cout << "GPA:\t\t" << gpa << endl;
	}

    void Student::cal_grade() {
        if (gpa >= 3.85 && gpa <= 4.0) {
            cout << "Grade:\t\t A" << endl;
        }
        else if (gpa >= 3.70) {
            cout << "Grade:\t\t A-" << endl;
        }
        else if (gpa >= 3.30) {
            cout << "Grade:\t\t B+" << endl;
        }
        else if (gpa >= 3.00) {
            cout << "Grade:\t\t B" << endl;
        }
        else if (gpa >= 2.70) {
            cout << "Grade:\t\t B-" << endl;
        }
        else if (gpa >= 2.30) {
            cout << "Grade:\t\t C+" << endl;
        }
        else if (gpa >= 2.00) {
            cout << "Grade:\t\t C" << endl;
        }
        else if (gpa >= 1.70) {
            cout << "Grade:\t\tC-" << endl;
        }
        else if (gpa >= 1.30) {
            cout << "Grade:\t\t D+" << endl;
        }
        else if (gpa >= 1.00) {
            cout << "Grade:\t\t D" << endl;
        }
        else if (gpa >= 0.00) {
            cout << "Grade:\t\t F" << endl;
        }
        else {
            cout << "---Invalid GPA entered!---" << endl;
        }

    }

    //Destructor 
    Student::~Student() {
        cout << "Destructing the data of Student " << name << endl;
    }

