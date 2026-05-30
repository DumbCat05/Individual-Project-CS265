#ifndef TRANSCRIPT_H
#define TRANSCRIPT_H
#include "Student.h"
#include "Enrollment.h"
class Transcript{
    private:
        Student student;
        Enrollment enrollment[50];
        int enrollmentCount;
    public:
        Transcript();
        Transcript(const Student&);
        ~Transcript();

        Student getStudent() const;
        void setStudent(const Student&);

        void addEnrollment(const Enrollment&);
        void displayTranscript() const;

        double calculateGPA() const;
        int calculateEarnedCredits() const;
        int countFailedCourses() const;
        bool qualifyForGraduation() const;
};
#endif