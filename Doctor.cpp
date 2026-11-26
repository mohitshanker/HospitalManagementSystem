#include "Doctor.h"
#include <iostream>
using namespace std;

Doctor::Doctor(long id, const std::string& fn, const std::string& ln, const std::string& special, int y, double bs, double pb): 
    doctorID(id), docFirstName(fn), docLastName(ln), specialty(special), yearsOfExperience(y), baseSalary(bs), performanceBonus(pb){}

//for id
long Doctor::getDoctorID()const {
    return doctorID;
}

void Doctor::setDoctorID(long newDoctorID){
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
    yearsOfExperience = updatedYearsOfExperience;
}

//for base salary
double Doctor::getBaseSalary()const{
    return baseSalary;
}

void Doctor::setBaseSalary(double newBaseSalary){
    baseSalary = newBaseSalary;
}

//for performace bonus
double Doctor::getPerformanceBonus() const{
    return performanceBonus;
}

void Doctor::setPerformanceBonus(double newPerformanceBonus){
    performanceBonus = newPerformanceBonus;
}