#ifndef DOCTOR_H
#define DOCTOR_H
#include <string>


class Doctor{

private:

    const int doctorID; // doctor ID, constant(never changes)
    std::string docFirstName; //doctor first name
    std::string docLastName; //doctor last name
    std::string specialty; 
    int YearsOfExperience;
    double baseSalary;
    double performanceBonus;  //percentage from 0 to 1

public:

    Doctor(int id, const std::string& fn, const std::string& ln, std::string special, int y, double bs, double pb);


    //getter for doctorID
    int getDoctorID() const;

    //getters and setters for Doctor first and last names
    std::string getDocFirstName() const;
    void setDocFirstName(const std::string& newDocFirstname);

    std::string getDocLastname() const;
    void setDocLastName(const std::string& newDocLastName);



    //gette and setter for years of experience 
    int getYearsOfExperience();
    void setYearsOfExpereince(int& updatedYearsOfExperience);
    
    //getter and setter for base salary
    double getBaseSalary();
    void setBaseSalary(double newBaseSalary);

    //getter and setter for performance bonus
    double getPerformanceBonus();
    void setPerformanceBonus(double newPerformanceBonus);


};
#endif