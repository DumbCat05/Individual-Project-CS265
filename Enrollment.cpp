#include "Enrollment.h"
#include <iostream>
using namespace std;

Enrollment::Enrollment(){
    semester ="";
    academicYear = 0;
    active = false;
}

Enrollment::Enrollment(const Student& s, const Course& c, const string& sem, int year)
: student(s), course(c), semester(sem), academicYear(year){this->active = true;}

Enrollment::~Enrollment(){}

Student Enrollment::getStudent() const{
    return student;
}

void Enrollment::setStudent(const Student& s){
    student = s;
}

Course Enrollment::getCourse() const{
    return course;
}

void Enrollment::setCourse(const Course& c){
    course = c;
}

Score Enrollment::getScore() const{
    return score;
}

void Enrollment::setScore(const Score& sc){
    score = sc;
}

string Enrollment::getSemester() const{
    return semester;
}

void Enrollment::setSemester(const string& sem){
    semester = sem;
};

int Enrollment::getAcademicYear() const{
    return academicYear;
}

void Enrollment::setAcademicYear(int year){
    academicYear = year;
}

bool Enrollment::isActive() const{
    return active;
}

void Enrollment::setActive(bool status){
    active = status;
}

// void Enrollment::registerCourse(const Student& s, const Course& c, const string& sem, int year){
//     student = s;
//     course = c;
//     semester = sem;
//     academicYear = year;
//     active = true;
// }

void Enrollment::dropCourse(){
    active = false;
}

void Enrollment::displayEnrollmentInfo() const{
    cout << "Student: " << student.getFullName() << " - ID: " << student.getID() << "\n";
    cout << "Course: " << course.getCourseName() << " (" << course.getCourseID() << ")\n";
    cout << "Semester: " << semester 
    << "\nAcademic Year: " << academicYear << "\n";
    cout << "Status: " << (active ? "Active" : "Dropped") << "\n";
    cout << "Final Grade: " << calculateFinalGrade() << " (" << letterGrade() << ")\n";
    cout << "Passed: " << (isPassed() ? "Yes" : "No") << "\n";
}

char Enrollment::letterGrade() const{
    double total = score.calculateTotalScore();
    if(!active){
        return 'F';
    }
    if(total >= 90){
        return 'A';
    }else if(total >= 80){
        return 'B';
    }else if(total >= 70){
        return 'C';
    }else if(total >= 60){
        return 'D';
    }else{
        return 'F';
    }
}

double Enrollment::calculateFinalGrade() const{
    if(!active){
        return 0.0;
    }
    return score.calculateTotalScore();
}

bool Enrollment::isPassed() const{
    if(!active){
        return false;
    }
    return letterGrade() != 'F';
}