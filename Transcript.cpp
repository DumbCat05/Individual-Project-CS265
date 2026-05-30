#include "Transcript.h"
#include <iostream>
#include <iomanip>
using namespace std;

Transcript::Transcript(){
    enrollmentCount = 0;
}

Transcript::Transcript(const Student& s){
    student = s;
    enrollmentCount = 0;
}

Transcript::~Transcript(){}

Student Transcript::getStudent() const{
    return student;
}

void Transcript::setStudent(const Student& s){
    student = s;
}

void Transcript::addEnrollment(const Enrollment& e){
    if(enrollmentCount < 50){
        enrollment[enrollmentCount] = e;
        enrollmentCount++;
    }else{
        cout << "Enrollment limit reached! Cannot add more courses.\n";
    }
}

void Transcript::displayTranscript() const{
    cout << "---TRANSCRIPT---\n" 
    << "Name: " << student.getFullName() << " - ID: " << student.getID() << "\n";
    cout << setw(20) << "Course ID" 
        << setw(30) << "Course Name" 
        << setw(10) << "Credits" 
        << setw(10) << "Grade" 
        << setw(10) << "Letter"
        << setw(15) << "Semester" 
        << setw(10) << "Year" 
        << setw(10) << "Status" << endl;

     for (int i = 0; i < enrollmentCount; i++) {
        cout << setw(20) << enrollment[i].getCourse().getCourseID()
            << setw(30) << enrollment[i].getCourse().getCourseName()
            << setw(10) << enrollment[i].getCourse().getCredits()
            << setw(10) <<  enrollment[i].calculateFinalGrade()
            << setw(10) << enrollment[i].letterGrade()
            << setw(15) << enrollment[i].getSemester()
            << setw(10) << enrollment[i].academicYear
            << setw(10) << (enrollment[i].isPassed() ? "Passed" : "Failed") << endl;
    }
    cout << "----------------\n";
    cout << "GPA: " << calculateGPA() << endl;
    cout << "Earned Credits: " << calculateEarnedCredits() << endl;
    cout << "Failed Courses: " << countFailedCourses() << endl;
    cout << "Graduation Eligibility: "
         << (qualifyForGraduation() ? "Eligible" : "Not Eligible") << endl;
}


double Transcript::calculateGPA() const{
    double totalPoints = 0.0;
    int totalCredits = 0;

    for(int i = 0; i < enrollmentCount; i++){
        if(enrollment[i].isActive()){
            char grade = enrollment[i].letterGrade();
            int credits = enrollment[i].getCourse().getCredits();
            totalCredits += credits;

            switch(grade){
                case 'A': totalPoints += 4.0 * credits; break;
                case 'B': totalPoints += 3.0 * credits; break;
                case 'C': totalPoints += 2.0 * credits; break;
                case 'D': totalPoints += 1.0 * credits; break;
                case 'F': totalPoints += 0.0 * credits; break;
            }
        }
    }

    return (totalCredits > 0) ? (totalPoints / totalCredits) : 0.0;
}

int Transcript::calculateEarnedCredits() const{
    int earnedCredits = 0;

    for(int i = 0; i < enrollmentCount; i++){
        if(enrollment[i].isActive() && enrollment[i].isPassed()){
            earnedCredits += enrollment[i].getCourse().getCredits();
        }
    }
    return earnedCredits;
}

int Transcript::countFailedCourses() const{
    int failedCount = 0;
    for(int i = 0; i < enrollmentCount; i++){
        if(enrollment[i].isActive() && !enrollment[i].isPassed()){
            failedCount++;
        }
    }
    return failedCount;
}

bool Transcript::qualifyForGraduation() const{
    return (calculateEarnedCredits() >= 5);
}