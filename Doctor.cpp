#include "Doctor.h"
#include <iomanip>
#include <stdexcept>
#include <iostream>
using namespace std;

Doctor::Doctor(long id, const std::string& fn, const std::string& ln, const std::string& special, int y, double bs, double pb){ //constructor written in non list way because they require validation so we use setters
    setDoctorID(id);
    setDocFirstName(fn);
    setDocLastName(ln);
    setSpecialty(special);
    setYearsOfExperience(y);
    setBaseSalary(bs);
    setPerformanceBonus(pb);
}

//for id
long Doctor::getDoctorID()const {
    return doctorID;
}

void Doctor::setDoctorID(long newDoctorID){
    if(newDoctorID<00000000 || newDoctorID > 99999999)
        throw invalid_argument("Doctor ID must be an 8-digit number");
    doctorID = newDoctorID;
}

//for first name
string Doctor::getDocFirstName()const{
    return docFirstName;
}

void Doctor::setDocFirstName(const std::string& newDocFirstName){
    docFirstName = newDocFirstName;
}

//for last name

string Doctor::getDocLastName() const{
    return docLastName;
}

void Doctor::setDocLastName(const std::string& newDocLastName){
    docLastName = newDocLastName;
}

//for specialty

string Doctor::getSpecialty() const{
    return specialty;
}

void Doctor::setSpecialty(const std::string& newSpecialty){
    specialty = newSpecialty;
}

//for years of experience 
int Doctor::getYearsOfExperience() const{
    return yearsOfExperience;
}

void Doctor::setYearsOfExperience(int updatedYearsOfExperience){
    if(updatedYearsOfExperience<0)
        throw invalid_argument("years of expereince cannot be negative");
    yearsOfExperience = updatedYearsOfExperience;
}

//for base salary
double Doctor::getBaseSalary()const{
    return baseSalary;
}

void Doctor::setBaseSalary(double newBaseSalary){
    if(newBaseSalary < 0)
        throw invalid_argument("base salary cannnot be negative");
    baseSalary = newBaseSalary;
}

//for performace bonus
double Doctor::getPerformanceBonus() const{
    return performanceBonus;
}

void Doctor::setPerformanceBonus(double newPerformanceBonus){
    if (newPerformanceBonus<0 || newPerformanceBonus>1)
        throw invalid_argument("Performance bonus must be between 0 and 1");
    performanceBonus = newPerformanceBonus;
}

double Doctor::Calculate_Compensation()const {
    return baseSalary * (1 + performanceBonus);
}

void Doctor::Print_Doctor_Info() const{
    cout<<"Doctor ID: "<<doctorID<<endl;
    cout<<"Doctor name: "<<docFirstName<<" "<<docLastName<<endl;
    cout<<"Specialty: "<<specialty<<endl;
    cout<<"Years of expereince: "<<yearsOfExperience<<endl;
    cout<<fixed<<setprecision(2);
    cout<<"Base Salary: $"<<baseSalary<<endl;
    cout<<"Performance bonus: "<<performanceBonus * 100<<"%"<<endl;
}
