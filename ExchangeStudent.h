#ifndef EXCHANGESTUDENT_H
#define EXCHANGESTUDENT_H
#include "Student.h"
class ExchangeStudent : public Student{
    private:
        string homeUniversity;
        string country;
    public:
        ExchangeStudent();
        ExchangeStudent(string fullname, int studentID, int age, char gender, string major, string homeUniversity, string country);
        void displayInfo() const override;
        double calculateTuition() const override;
        string getStudentType() const override;
};
#endif