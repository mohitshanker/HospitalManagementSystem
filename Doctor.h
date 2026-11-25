#ifndef DOCTOR_H
#define DOCTOR_H
#include <string>


class Doctor{

private:

    long doctorID; // doctor ID, constant(never changes)
    std::string docFirstName; //doctor first name
    std::string docLastName; //doctor last name
    std::string specialty; 
    int YearsOfExperience;
    double baseSalary;
    double performanceBonus;  //percentage from 0 to 1

public:

    Doctor(long id, const std::string& fn, const std::string& ln, std::string special, int y, double bs, double pb);

    //getter for doctorID
    long getDoctorID() const;
    void setDoctorID(long& newDoctorID);

    //getters and setters for Doctor first and last names
    std::string getDocFirstName() const;
    void setDocFirstName(const std::string& newDocFirstname);

    std::string getDocLastname() const;
    void setDocLastName(const std::string& newDocLastName);

    //getter and setter for specialty
    std::string getSpecialty() const;
    void setSpecialty(const std::string& newSpecialty);

    //gette and setter for years of experience 
    int getYearsOfExperience() const;
    void setYearsOfExpereince(int updatedYearsOfExperience);
    
    //getter and setter for base salary
    double getBaseSalary() const;
    void setBaseSalary(double newBaseSalary);

    //getter and setter for performance bonus
    double getPerformanceBonus() const;
    void setPerformanceBonus(double newPerformanceBonus);

   double Calculate_Compensation() const;

   void Print_Employee_Info() const;

};
#endif