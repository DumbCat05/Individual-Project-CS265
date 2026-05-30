#include "Student.h"
#include "UndergraduateStudent.h"
#include "GraduateStudent.h"
#include "ExchangeStudent.h"
#include "ScholarshipStudent.h"
#include "Course.h"
#include "Score.h"
#include "Enrollment.h"
#include "Transcript.h"
#include "Scholarship.h"
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void displayCourseHeader() {
    
}

Score createScore(int index) {
    double attendance = 70 + (index % 25);
    double assignment = 75 + (index % 20);
    double midterm = 70 + (index % 25);
    double finalExam = 72 + (index % 23);

    return Score(attendance, assignment, midterm, finalExam);
}

int main() {
    cout << fixed << setprecision(2);
    
    //Create 5 courses and test functions
    cout << "\n\n=====CREATE 5 COURSES=====\n";

    Course courses[5] = {
        Course("CS101", "Object-Oriented Programming", 4, "Dr. Kumar"),
        Course("CS102", "Data Structures", 4, "Dr. Smith"),
        Course("CS103", "Database Systems", 3, "Dr. Johnson"),
        Course("CS104", "Computer Networks", 3, "Dr. Lee"),
        Course()
    };
    //Test course setters
    courses[4].setCourseID("CS105");
    courses[4].setCourseName("Software Engineering");
    courses[4].setCredits(3);
    courses[4].setLecturerName("Dr. Brown");

    cout << left
         << setw(15) << "Course ID"
         << setw(40) << "Course Name"
         << setw(15) << "Credits"
         << setw(30) << "Lecturer" << endl; 
    for (int i = 0; i < 5; i++) {
        courses[i].displayCourseInfo();
    }

    //Test course getters
    // cout << "Course ID: " << courses[0].getCourseID() << endl;
    // cout << "Course Name: " << courses[0].getCourseName() << endl;
    // cout << "Credits: " << courses[0].getCredits() << endl;
    // cout << "Lecturer: " << courses[0].getLecturerName() << endl;

    cout << "\nTesting Course operator==:\n";
    if (courses[0] == courses[1]) {
        cout << "Course 1 and Course 2 are the same course.\n";
    } else {
        cout << "Course 1 and Course 2 are different courses.\n";
    }


    //Create 12 students
    UndergraduateStudent u1("Nguyen Van A", 1001, 20, 'M', "Computer Science", 1);
    UndergraduateStudent u2("Tran Thi B", 1002, 21, 'F', "Software Engineering", 2);
    UndergraduateStudent u3("Le Van C", 1003, 22, 'M', "Information Systems", 3);

    GraduateStudent g1("Pham Thi D", 2001, 24, 'F', "Artificial Intelligence",
                       "Machine Learning Research", "Dr. Adams");
    GraduateStudent g2("Hoang Van E", 2002, 25, 'M', "Cybersecurity",
                       "Network Security Analysis", "Dr. Carter");
    GraduateStudent g3("Do Thi F", 2003, 26, 'F', "Data Science",
                       "Big Data Processing", "Dr. Wilson");

    ExchangeStudent ex1("John Smith", 3001, 21, 'M', "Computer Science",
                        "Tokyo University", "Japan");
    ExchangeStudent ex2("Anna Lee", 3002, 22, 'F', "Software Engineering",
                        "Seoul National University", "South Korea");
    ExchangeStudent ex3("Michael Brown", 3003, 23, 'M', "Information Technology",
                        "National University of Singapore", "Singapore");

    ScholarshipStudent ss1("Nguyen Thi G", 4001, 20, 'F', "Computer Science",
                           "Academic Excellence Scholarship", 50.0, 8000);
    ScholarshipStudent ss2("Tran Van H", 4002, 21, 'M', "Artificial Intelligence",
                           "Talent Scholarship", 40.0, 9000);
    ScholarshipStudent ss3("Le Thi I", 4003, 22, 'F', "Cybersecurity",
                           "Financial Support Scholarship", 30.0, 8500);

                           
    Student* students[12] = {
        &u1, &u2, &u3,
        &g1, &g2, &g3,
        &ex1, &ex2, &ex3,
        &ss1, &ss2, &ss3
    };



    cout << "\n\n\nPOLYMORPHISM TESTING\n";
    //All students
    // for (int i = 0; i < 12; i++) {
    //     cout << "Student #" << i +1 << endl;
    //     students[i]->displayInfo();
    //     cout << "\nStudent Type: " << students[i]->getStudentType();
    //     cout << "\nTuition Fee: $" << students[i]->calculateTuition() << endl;
    // }

    cout << left << setw(30) << "Fullname"
            << setw(20) << "ID" 
            << setw(15) << "Age"
            << setw(15) << "Gender" 
            << setw(30) << "Major"
            << setw(10) << "Year" << endl;
    for(int i = 0; i < 3;i++){
        students[i]->displayInfo();
    }

    cout << "\n\n";
    cout << left << setw(30) << "Fullname" 
            << setw(20) << "ID" 
            << setw(15) << "Age" 
            << setw(15) << "Gender" 
            << setw(30) << "Major"
            << setw(40) << "Thesis Title"
            << setw(30) << "Supervisor Name" << endl;
    for(int i = 3; i < 6;i++){
        students[i]->displayInfo();
    }

    cout << "\n\n";
    cout << left << setw(30) << "Fullname" 
        << setw(20) << "ID" 
        << setw(15) << "Age" 
        << setw(15) << "Gender" 
        << setw(30) << "Major" 
        << setw(40) << "Home University"
        << setw(20) << "Country" << endl;
    for(int i = 6; i < 9;i++){
        students[i]->displayInfo();
    }

    cout << "\n\n";
    for(int i = 9; i < 12;i++){
        students[i]->displayInfo();
        cout << "\n\n";
    }

    // //This is for testing without virtual
    // cout << left<< setw(30) << "Full Name" 
    //     << setw(20) << "ID" 
    //     << setw(15) << "Age"
    //     << setw(15) << "Gender" 
    //     << setw(20) << "Major" << endl;
    // for (int i = 0; i < 12; i++) {
    //     students[i]->displayInfo();
    // }

    
    cout << "\nStudent count: " << u1.getStudentCount() << endl;

    cout << "\n=====Display Scholarship=====\n";
    ss1.displayScholarshipInfo();
    ss2.displayScholarshipInfo();
    ss3.displayScholarshipInfo();

    // //Scholarship functions demo
    // cout << "Scholarship name: " << ss1.getScholarshipName() << endl;
    // cout << "Discount percent: " << ss1.getDiscountPercent() << "%" << endl;
    // cout << "Base tuition: $" << ss1.getBaseTuition() << endl;
    // cout << "Discount amount: $" << ss1.calculateDiscount(ss1.getBaseTuition()) << endl;
    // cout << "Final tuition: $" << ss1.calculateTuition() << endl;


    // cout << "\nTesting scholarship setters on ss3:\n";
    // ss3.setScholarshipName("Updated Financial Support Scholarship");
    // ss3.setDiscountPercent(35.0);
    // ss3.setBaseTuition(8500);

    // ss3.displayScholarshipInfo();
    // cout << "Updated final tuition: $" << ss3.calculateTuition() << endl;



    // cout << "\n\n=====SCORE FUNCTION DEMO=====\n";

    // Score scoreDemo;
    // scoreDemo.setAttendanceScore(90);
    // scoreDemo.setAssignmentScore(85);
    // scoreDemo.setMidtermScore(88);
    // scoreDemo.setFinalScore(92);

    // cout << "Attendance Score: " << scoreDemo.getAttendanceScore() << endl;
    // cout << "Assignment Score: " << scoreDemo.getAssignmentScore() << endl;
    // cout << "Midterm Score: " << scoreDemo.getMidtermScore() << endl;
    // cout << "Final Score: " << scoreDemo.getFinalScore() << endl;
    // cout << "Total Score: " << scoreDemo.calculateTotalScore() << endl;

    // int convertedScore = scoreDemo;
    // cout << "Score converted to int: " << convertedScore << endl;

    cout << "\n\n=====CREATE TRANSCRIPTS=====\n";

    Transcript transcripts[12] = {
        Transcript(*students[0]),
        Transcript(*students[1]),
        Transcript(*students[2]),
        Transcript(*students[3]),
        Transcript(*students[4]),
        Transcript(*students[5]),
        Transcript(*students[6]),
        Transcript(*students[7]),
        Transcript(*students[8]),
        Transcript(*students[9]),
        Transcript(*students[10]),
        Transcript(*students[11])
    };

    int coursePlan[12][3] = {
        {0, 1, 2},
        {1, 2, 3},
        {2, 3, 4},

        {0, 2, 4},
        {1, 3, 4},
        {0, 1, 3},

        {0, 3, 4},
        {1, 2, 4},
        {0, 2, 3},

        {0, 1, 4},
        {1, 2, 3},
        {2, 3, 4}
    };

    string semesters[3] = {"Fall", "Spring", "Summer"};

    //ADD 3 ENROLLMENTS FOR EACH STUDENT
    int enrollmentNumber = 1;

    for (int i = 0; i < 12; i++) {
        cout << "\nAdding enrollments for " << students[i]->getFullName() << endl;

        for (int j = 0; j < 3; j++) {
            int courseIndex = coursePlan[i][j];

            Score score = createScore(enrollmentNumber);

            Enrollment enrollment(*students[i], courses[courseIndex], semesters[j], 2026);
            enrollment.setScore(score);

            transcripts[i].addEnrollment(enrollment);

            cout << "Enrollment " << enrollmentNumber << " added: "
                 << students[i]->getFullName()
                 << " -> "
                 << courses[courseIndex].getCourseName()
                 << endl;

            enrollmentNumber++;
        }
    }



    // //Enrollment function testing
    // Enrollment demoEnrollment;
    // demoEnrollment.setStudent(*students[0]);
    // demoEnrollment.setCourse(courses[0]);
    // demoEnrollment.setSemester("Winter");
    // demoEnrollment.setAcademicYear(2027);
    // demoEnrollment.setScore(scoreDemo);
    // demoEnrollment.setActive(true);

    // cout << "Student from enrollment: "
    //      << demoEnrollment.getStudent().getFullName() << endl;

    // cout << "Course from enrollment: "
    //      << demoEnrollment.getCourse().getCourseName() << endl;

    // cout << "Semester: " << demoEnrollment.getSemester() << endl;
    // cout << "Academic Year: " << demoEnrollment.getAcademicYear() << endl;
    // cout << "Score total: " << demoEnrollment.getScore().calculateTotalScore() << endl;
    // cout << "Active: " << (demoEnrollment.isActive() ? "Yes" : "No") << endl;
    // cout << "Final Grade: " << demoEnrollment.calculateFinalGrade() << endl;
    // cout << "Letter Grade: " << demoEnrollment.letterGrade() << endl;
    // cout << "Passed: " << (demoEnrollment.isPassed() ? "Yes" : "No") << endl;

    // cout << "\nDisplay demo enrollment before dropping:\n";
    // demoEnrollment.displayEnrollmentInfo();

    // demoEnrollment.dropCourse();

    // cout << "\nDisplay demo enrollment after dropping:\n";
    // demoEnrollment.displayEnrollmentInfo();



    cout << "\n\n=====DISPLAY TRANSCRIPTED=====\n";

    for (int i = 0; i < 12; i++) {
        cout << "\nTranscript #" << i + 1 << endl;
        transcripts[i].displayTranscript();
    }

    
    // //Transcript demo
    // Transcript demoTranscript;
    // demoTranscript.setStudent(*students[11]);
    // demoTranscript.addEnrollment(demoEnrollment);

    // cout << "Demo transcript belongs to: "
    //      << demoTranscript.getStudent().getFullName() << endl;

    // demoTranscript.displayTranscript();

    return 0;
}