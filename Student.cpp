#include "Student.h"
#include <iostream>
#include <iomanip>
using namespace std;

int Student::getStudentCount() const{
    return studentCount;
}

int Student::studentCount = 0;

int Student::getID() const{
    return studentID;
}

void Student::setID(int studentID){
    this->studentID = studentID;
}

string Student::getFullName() const{
    return fullname;
}

void Student::setFullName(string fullname){
    this->fullname = fullname;
}

int Student::getAge() const{
    return age;
}

void Student::setAge(int age){
    this->age = age;
}

char Student::getGender() const{
    return gender;
}

void Student::setGender(char gender){
    this->gender = gender;
}

string Student::getMajor() const{
    return major;   
}

void Student::setMajor(string major){
    this->major = major;
}

Student::Student(){
    studentID = 0;
    fullname = "";
    age = 0;
    gender = ' ';
    major = "";
}

Student::Student(string fullname, int studentID, int age, char gender, string major){
    this->fullname = fullname;
    this->studentID = studentID;
    this->age = age;
    this->gender = gender;
    this->major = major;
    studentCount++;
}

Student::~Student(){}

void Student::displayInfo() const{
    cout << left << setw(30) << fullname 
    << setw(20) << studentID 
    << setw(15) << age 
    << setw(15) << gender 
    << setw(20) << major << endl;
}

// void Student::updateInfo(string fullname, int id, int age, char gender, string major){
//     if(fullname != "") setFullName(fullname);
//     if(id != 0) setID(id);
//     if(age != 0) setAge(age);
//     if(gender == 'M' || gender == 'F') setGender(gender);
//     if(major != "") setMajor(major);
// }

double Student::calculateTuition() const{
    return 0.0;
}

string Student::getStudentType() const{
    return "Normal";
}