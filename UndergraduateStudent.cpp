#include "UndergraduateStudent.h"
#include <iostream>
#include <iomanip>
using namespace std;

UndergraduateStudent::UndergraduateStudent(){
    studentID = 0;
    fullname = "";
    age = 0;
    gender = ' ';
    major = "";
    yearLevel = 0;
    studentCount++;
}

UndergraduateStudent::UndergraduateStudent(string fullname, int studentID, int age,
                                         char gender, string major, int yearLevel){
    this->fullname = fullname;
    this->studentID = studentID;
    this->age = age;
    this->gender = gender;
    this->major = major;
    this->yearLevel = yearLevel;
    studentCount++;    
}

void UndergraduateStudent::displayInfo() const{
    cout << left << setw(30) << fullname 
    << setw(20) << studentID 
    << setw(15) << age 
    << setw(15) << gender 
    << setw(30) << major
    << setw(10) << yearLevel << endl;
}

double UndergraduateStudent::calculateTuition() const{
    return 8000;
}

string UndergraduateStudent::getStudentType() const{
    return "Undergraduate";
}
