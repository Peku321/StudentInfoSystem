#include "Student.h"
#include <iostream>
using namespace std;

int main() {
    cout << "\t\t\t---Student Information System---" << endl;
    Student s1;
    s1.display_data();
    s1.cal_grade();

    Student s2("Najaf Zahra", "L1F24BSAI0067", 29, 3.6); //Parameterized Constructor called
    s2.display_data();
    s2.cal_grade();

    Student s3("Marinette", "CS101", 25, 2.6); //Parameterized Constructor called
    s3.display_data();
    s3.cal_grade();

    system("pause");
    return 0;
}