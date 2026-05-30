#ifndef SCHOLARSHIP_H
#define SCHOLARSHIP_H
#include <string>
using namespace std;

class Scholarship{
    protected:
        string scholarshipName;
        double discountPercent;
    public:
        Scholarship();
        Scholarship(string scholarshipName, double discountPercent);
        virtual ~Scholarship();

        string getScholarshipName() const;
        double getDiscountPercent() const;

        void setScholarshipName(string);
        void setDiscountPercent(double);

        virtual double calculateDiscount(double) const;
        virtual void displayScholarshipInfo() const;
};

#endif