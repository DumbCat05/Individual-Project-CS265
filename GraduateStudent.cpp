#include "GraduateStudent.h"
#include <iostream>
#include <iomanip>
using namespace std;

GraduateStudent::GraduateStudent(){
    studentID = 0;
    fullname = "";
    age = 0;
    gender = ' ';
    major = "";
    thesisTitle = "";
    supervisorName = "";
    studentCount++;
}

GraduateStudent::GraduateStudent(string fullname, int studentID, int age, char gender,
                             string major, string thesisTile, string supervisorName){
    this->fullname = fullname;
    this->studentID = studentID;
    this->age = age;
    this->gender = gender;
    this->major = major;
    this->thesisTitle = thesisTile;
    this->supervisorName = supervisorName;
    studentCount++;    
}

void GraduateStudent::displayInfo() const{
    cout << left << setw(30) << fullname 
    << setw(20) << studentID 
    << setw(15) << age 
    << setw(15) << gender 
    << setw(30) << major
    << setw(40) << thesisTitle
    << setw(30) << supervisorName << endl;
}

double GraduateStudent::calculateTuition() const{
    return 9000;
}

string GraduateStudent::getStudentType() const{
    return "Graduate";
}

