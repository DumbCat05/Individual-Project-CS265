#ifndef UNDERGRADUATESTUDENT_H
#define UNDERGRADUATESTUDENT_H
#include "Student.h"
class UndergraduateStudent : public Student{
    private:
        int yearLevel;
    public:
        UndergraduateStudent();
        UndergraduateStudent(string fullname, int studentID, int age, char gender, string major, int yearLevel);
        
        void displayInfo() const override;
        double calculateTuition() const override;
        string getStudentType() const override;
};
#endif