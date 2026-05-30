#include "Scholarship.h"
#include <iostream>

Scholarship::Scholarship(){
    scholarshipName = "";
    discountPercent = 0.0;
}

Scholarship::Scholarship(string scholarshipName, double discountPercent){
    this->scholarshipName = scholarshipName;
    if(discountPercent >= 0 && discountPercent <= 100){
        this->discountPercent = discountPercent;
    }else{
        this->discountPercent = 0;
    }
}

Scholarship::~Scholarship(){}

string Scholarship::getScholarshipName() const{
    return scholarshipName;
}

double Scholarship::getDiscountPercent() const{
    return discountPercent;
}

void Scholarship::setScholarshipName(string name){
    scholarshipName = name;
}

void Scholarship::setDiscountPercent(double discountPercent){
    if(discountPercent >= 0 && discountPercent <= 100){
        this->discountPercent = discountPercent;
    }else{
        this->discountPercent = 0;
    }
}

double Scholarship::calculateDiscount(double tuition) const{
    return tuition*discountPercent/100.0;
}

void Scholarship::displayScholarshipInfo() const{
    cout << "Scholarship Name: " << scholarshipName << endl;
    cout << "Discount Percent: " << discountPercent << "%" << endl;
}