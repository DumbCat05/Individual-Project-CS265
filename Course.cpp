#include "Course.h"
#include <iostream>
#include <iomanip>
using namespace std;

Course::Course(){
    courseID = "";
    courseName = "";
    credits = 0;
    lecturerName = "";
}

Course::Course(string courseID, string courseName, int credits, string lecturerName){
    this->courseID = courseID;
    this->courseName = courseName;
    this->credits = credits;
    this->lecturerName = lecturerName;
}

Course::~Course(){}

string Course::getCourseID() const{
    return courseID;
}

void Course::setCourseID(string courseID){
    this->courseID = courseID;
}

string Course::getCourseName() const{
    return courseName;
}

void Course::setCourseName(string courseName){
    this->courseName = courseName;
}

int Course::getCredits() const{
    return credits;
}

void Course::setCredits(int credits){
    this->credits = credits;
}

string Course::getLecturerName() const{
    return lecturerName;
}

void Course::setLecturerName(string lecturerName){
    this->lecturerName = lecturerName;
}

void Course::displayCourseInfo() const{
    cout << setw(15) << courseID
            << setw(40) << courseName
            << setw(15) << credits
            << setw(30) << lecturerName << endl;
}

bool Course::operator==(const Course& other) const{
    return courseID == other.courseID;
}