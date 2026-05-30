#include "ScholarshipStudent.h"
#include <iostream>
using namespace std;

ScholarshipStudent::ScholarshipStudent(){
    baseTuition = 0;
}

ScholarshipStudent::ScholarshipStudent(string fullname, int studentID, int age, char gender, string major,
                    string scholarshipName, double discountPercent, double baseTuition){
    this->fullname = fullname;
    this->studentID = studentID;
    this->age = age;
    this->gender = gender;
    this->major = major;
    this->scholarshipName = scholarshipName;
    this->discountPercent = discountPercent;
    this->baseTuition = baseTuition;
    studentCount++;
}

ScholarshipStudent::~ScholarshipStudent(){}

double ScholarshipStudent::getBaseTuition() const{
    return baseTuition;
}

void ScholarshipStudent::setBaseTuition(double baseTuition){
    this->baseTuition = baseTuition;
}

void ScholarshipStudent::displayInfo() const{
    cout << "\nStudent Type: " << getStudentType();
    cout << "\nFull Name: " << fullname;
    cout << "\nStudent ID: " << studentID;
    cout << "\nAge: " << age;
    cout << "\nGender: " << gender;
    cout << "\nMajor: " << major;

    cout << "\nScholarship Name: " << scholarshipName;
    cout << "\nDiscount Percent: " << discountPercent << "%";
    cout << "\nBase Tuition: " << baseTuition << "$";
    cout << "\nDiscount Amount: " << calculateDiscount(baseTuition) << "$";
    cout << "\nFinal Tuition: " << calculateTuition() << "$";
}

double ScholarshipStudent::calculateTuition() const{
    double discountAmount = calculateDiscount(baseTuition);
    return baseTuition - discountAmount;
}

string ScholarshipStudent::getStudentType() const{
    return "Scholarship";
}