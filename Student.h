#ifndef STUDENT_H
#define STUDENT_H
#include <string>
using namespace std;
class Student{
    protected:
        int studentID;
        string fullname;
        int age;
        char gender;
        string major;
        static int studentCount;
    public:
        Student();
        Student(string, int, int, char, string);
        virtual ~Student();

        int getStudentCount() const;

        int getID() const;
        void setID(int);

        string getFullName() const;
        void setFullName(string);

        int getAge() const;
        void setAge(int);

        char getGender() const;
        void setGender(char);

        string getMajor() const;
        void setMajor(string);

        virtual void displayInfo() const;
        // void updateInfo(string, int, int, char, string);
        virtual double calculateTuition() const;
        virtual string getStudentType() const;

};

#endif