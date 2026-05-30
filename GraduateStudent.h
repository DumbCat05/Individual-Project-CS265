#ifndef GRADUATESTUDENT_H
#define GRADUATESTUDENT_H
#include "Student.h"
class GraduateStudent : public Student{
    private:
        string thesisTitle;
        string supervisorName;
    public:
        GraduateStudent();
        GraduateStudent(string fullname, int studentID, int age, char gender,
                     string major, string thesisTitle, string supervisorName);
        void displayInfo() const override;
        double calculateTuition() const override;
        string getStudentType() const override;
    
};
#endif