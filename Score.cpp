#include "Score.h"
#include <iostream>
using namespace std;

Score::Score(){
    attendanceScore = 0.0;
    assignmentScore = 0.0;
    midtermScore = 0.0;
    finalScore = 0.0;
}

Score::Score(double attendanceScore, double assignmentScore, double midtermScore, double finalScore){
    this->attendanceScore = attendanceScore;
    this->assignmentScore = assignmentScore;
    this->midtermScore = midtermScore;
    this->finalScore = finalScore;
}

Score::~Score(){}

double Score::getAttendanceScore() const{
    return attendanceScore;
}

void Score::setAttendanceScore(double attendanceScore){
    this->attendanceScore = attendanceScore;
}

double Score::getAssignmentScore() const{
    return assignmentScore;
}

void Score::setAssignmentScore(double assignmentScore){
    this->assignmentScore = assignmentScore;
}

double Score::getMidtermScore() const{
    return midtermScore;
}

void Score::setMidtermScore(double midtermScore){
    this->midtermScore = midtermScore;
}

double Score::getFinalScore() const{
    return finalScore;
}

void Score::setFinalScore(double finalScore){
    this->finalScore = finalScore;
}

double Score::calculateTotalScore() const{
    return (attendanceScore * 0.1) + (assignmentScore * 0.3) 
    + (midtermScore * 0.3) + (finalScore * 0.3);
}

Score::operator int() const{
    return (int)calculateTotalScore();
}