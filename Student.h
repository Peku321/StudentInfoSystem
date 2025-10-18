#pragma once
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    //Encapsulation
    string name, roll_no;
    int age;
    double gpa;
public:
    //Constructor Overloading

    Student();   //Default constructor

    Student(string n, string r, int a, double g); //Parameterized Constructor 

    void set_data(string n, string r, int a, double g);  //Setter (Encapsulation)

    void display_data(); // Getter and display (Abstraction + Encapsulation)

    void cal_grade();


    ~Student();  //Destructor 
};
