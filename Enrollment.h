#ifndef ENROLLMENT_H
#define ENROLLMENT_H
#include "Student.h"
#include "Course.h"
#include "Score.h"
#include <string>
using namespace std;

class Transcript;

class Enrollment{
    private:
        Student student;
        Course course;
        Score score;
        string semester;
        int academicYear;
        bool active;
        friend class Transcript;
    public:
        Enrollment();
        Enrollment(const Student&, const Course&, const string&, int);
        ~Enrollment();
        
        Student getStudent() const;
        void setStudent(const Student&);

        Course getCourse() const;
        void setCourse(const Course&);

        Score getScore() const;
        void setScore(const Score&);

        string getSemester() const;
        void setSemester(const string&);

        int getAcademicYear() const;
        void setAcademicYear(int);

        bool isActive() const;
        void setActive(bool);

        // void registerCourse(const Student&, const Course&, const string&, int);
        void dropCourse();
        double calculateFinalGrade() const;
        char letterGrade() const;
        void displayEnrollmentInfo() const;
        bool isPassed() const;
};
#endif