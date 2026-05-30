#ifndef COURSE_H
#define COURSE_H
#include <string>
using namespace std;
class Course{
    private:
        string courseID;
        string courseName;
        int credits;
        string lecturerName;
    public:
        Course();
        Course(string, string, int, string);
        ~Course();

        string getCourseID() const;
        void setCourseID(string);

        string getCourseName() const;
        void setCourseName(string);

        int getCredits() const;
        void setCredits(int);

        string getLecturerName() const;
        void setLecturerName(string);

        void displayCourseInfo() const;
        bool operator==(const Course&) const;
};
#endif