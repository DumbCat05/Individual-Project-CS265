#ifndef SCORE_H
#define SCORE_H
#include <string>
class Score{
    private:
        double attendanceScore;
        double assignmentScore;
        double midtermScore;
        double finalScore;
    public:
        Score();
        Score(double, double, double, double);
        ~Score();

        double getAttendanceScore() const;
        void setAttendanceScore(double);

        double getAssignmentScore() const;
        void setAssignmentScore(double);

        double getMidtermScore() const;
        void setMidtermScore(double);

        double getFinalScore() const;
        void setFinalScore(double);

        double calculateTotalScore() const;

        operator int() const;
};
#endif