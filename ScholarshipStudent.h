#ifndef SCHOLARSHIPSTUDENT_H
#define SCHOLARSHIPSTUDENT_H
#include "Student.h"
#include "Scholarship.h"

class ScholarshipStudent : public Student, public Scholarship{
    private:
        double baseTuition;
    public:
        ScholarshipStudent();
        ScholarshipStudent(string fullname, int studentID, int age, char gender, string major,
                            string scholarshipName, double discountPercent, double baseTuition);
        ~ScholarshipStudent();
        
        double getBaseTuition() const;
        void setBaseTuition(double);

        void displayInfo() const override;
        double calculateTuition() const override;
        string getStudentType() const override;

};

#endif