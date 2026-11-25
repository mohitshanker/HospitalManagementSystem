#include "Patient.h"

// Constructor

Patient::Patient(std::string a, std::string b, std::string c, std::string d, std::string e, 
std::string f, std::string g, long int h, long int i);
{
    std::string First_Name = a;
    std::string Last_Name = b;
    long int ID = h;
    long int Doctor_ID = i;
    std::string Birthdate = c;
    std::string Blood = d;
    std::string Diagnosis = e;
    std::string Admission = f;
    std::string Discharge = g;
}

// Getters

std::string Patient::getFirst_Name() {return First_Name;}

std::string Patient::getLast_Name() {return Last_Name;}

long int Patient::getID() {return ID;}

long int Patient::getDoctor_ID() {return Doctor_ID;}

std::string Patient::getBirthdate() {return Birthdate;}

std::string Patient::getBlood() {return Blood;}

std::string Patient::getDiagnosis() {return Diagnosis;}

std::string Patient::getAdmission() {return Admission;}

std::string Patient::getDischarge() {return Discharge;}

// Setters

void Patient::setFirst_Name(std::string a) {First_Name = a;}

void Patient::setLast_Name(std::string b) {Last_Name = b;}

void Patient::setID(long int h) {ID = h;}

void Patient::setDoctor_ID(long int i) {Doctor_ID = i;}

void Patient::setBirthdate(std::string c) {Birthdate = c;}

void Patient::setBlood(std::string d) {Blood = d;}

void Patient::setDiagnosis(std::string e) {Diagnosis = e;}

void Patient::setAdmission(std::string f) {Admission = f;}

void Patient::setDischarge(std::string g) {Discharge = g;}

// Special Functions

bool Patient::IsDischarged()
{
    if (Discharge != "-1") {
        return true;
    } else {
        return false;
    }
}

std::string Patient::Patient_Status()
{
    if (Diagnosis.find("critical") != std::string::npos || Diagnosis.find("Critical") != std::string::npos) {
        return "Critical";
    } else if (Diagnosis.find("moderate") != std::string::npos || Diagnosis.find("Moderate") != std::string::npos) {
        return "Moderate";
    } else {
        return "Stable";
    }
}

void Patient::Print_Patient_Info()
{
    std::cout << First_Name << "\t" << Last_Name << "\t" << ID << "\t" << Doctor_ID << "\t" << 
    Birthdate << "\t" << Blood << "\t" << Diagnosis << "\t" << Admission << "\t" << Discharge << std::endl;
}