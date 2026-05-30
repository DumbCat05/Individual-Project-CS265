#include "ExchangeStudent.h"
#include <iostream>
#include <iomanip>
using namespace std;

ExchangeStudent::ExchangeStudent(){
    studentID = 0;
    fullname = "";
    age = 0;
    gender = ' ';
    major = "";
    homeUniversity = "";
    country = "";
    studentCount++;
}

ExchangeStudent::ExchangeStudent(string fullname, int studentID, int age, char gender, string major, string homeUniversity, string country){
    this->fullname = fullname;
    this->studentID = studentID;
    this->age = age;
    this->gender = gender;
    this->major = major;
    this->homeUniversity = homeUniversity;
    this->country = country;
    studentCount++;    
}

void ExchangeStudent::displayInfo() const{
    cout << left << setw(30) << fullname 
    << setw(20) << studentID 
    << setw(15) << age 
    << setw(15) << gender 
    << setw(30) << major 
    << setw(40) << homeUniversity
    << setw(20) << country << endl;
}

double ExchangeStudent::calculateTuition() const{
    return 10000;
}

string ExchangeStudent::getStudentType() const{
    return "Exchange";
}
