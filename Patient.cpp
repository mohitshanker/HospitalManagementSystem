#include "Patient.h"

// Constructor

Patient::Patient(std::string a, std::string b, std::string c, std::string d, std::string e, std::string f, std::string g, long int h, long int i) 
: First_Name(a), Last_Name(b), ID(h), Doctor_ID(i), Birthdate(c), Blood(d), Diagnosis(e), Admission(f), Discharge(g) {}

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

void Patient::setID(long int h)
{
    if (h < 10000000 || h > 99999999) {
        throw "Patient ID is not 8 integers.";
    }
    ID = h;
}

void Patient::setDoctor_ID(long int i)
{
    if (i < 10000000 || i > 99999999) {
        throw "Doctor ID is not 8 integers.";
    }
    Doctor_ID = i;
}

void Patient::setBirthdate(std::string c)
{
    if (c.size() < 8 || c.size() > 8) {
        throw "Birthdate does not respect YYYYMMDD format.";
    }
    if ((c[4] != "0" && c[4] != "1") || (c[4] == "1" && c[5] != "0" && c[5] != "1" && c[5] != "2")) {
        throw "Month value is out of range.";
    }
    if (c[4] == "0" && c[5] == "2" && c[6] != "0" && c[6] != "1" && c[6] != "2") {
        throw "February does not have more than 29 days.";
    }
    if ((c[5] == "4" || c[5] == "6" || c[5] == "9" || (c[4] == "1" && c[5] == "1")) && c[6] == "3" && c[7] == "1") {
        throw "These months have don't have 31 days.";
    }
    if (((c[4] == "0" && c[5] == "1") || c[5] == "3" || c[5] == "5" || c[5] == "7" || c[5] == "8" || (c[4] == "1" && c[5] == "0") || (c[4] == "1" && c[5] == "2")) && c[6] == "3" && c[7] == "0") {
        throw "These months have don't have 30 days.";
    }
    Birthdate = c;
}

void Patient::setBlood(std::string d)
{
    if (d != "A+" && d != "A-" && d != "B+" && d != "B-" && d != "AB+" && d != "AB-" && d != "O+" && d != "O-") {
        throw "Wrong blood type.";
    }
    Blood = d;
}

void Patient::setDiagnosis(std::string e) {Diagnosis = e;}

void Patient::setAdmission(std::string f)
{
    if (c.size() < 8 || c.size() > 8) {
        throw "Birthdate does not respect YYYYMMDD format.";
    }
    if ((c[4] != "0" && c[4] != "1") || (c[4] == "1" && c[5] != "0" && c[5] != "1" && c[5] != "2")) {
        throw "Month value is out of range.";
    }
    if (c[4] == "0" && c[5] == "2" && c[6] != "0" && c[6] != "1" && c[6] != "2") {
        throw "February does not have more than 29 days.";
    }
    if ((c[5] == "4" || c[5] == "6" || c[5] == "9" || (c[4] == "1" && c[5] == "1")) && c[6] == "3" && c[7] == "1") {
        throw "These months have don't have 31 days.";
    }
    if (((c[4] == "0" && c[5] == "1") || c[5] == "3" || c[5] == "5" || c[5] == "7" || c[5] == "8" || (c[4] == "1" && c[5] == "0") || (c[4] == "1" && c[5] == "2")) && c[6] == "3" && c[7] == "0") {
        throw "These months have don't have 30 days.";
    }
    Admission = f;
}

void Patient::setDischarge(std::string g)
{
    if (c.size() < 8 || c.size() > 8) {
        throw "Birthdate does not respect YYYYMMDD format.";
    }
    if ((c[4] != "0" && c[4] != "1") || (c[4] == "1" && c[5] != "0" && c[5] != "1" && c[5] != "2")) {
        throw "Month value is out of range.";
    }
    if (c[4] == "0" && c[5] == "2" && c[6] != "0" && c[6] != "1" && c[6] != "2") {
        throw "February does not have more than 29 days.";
    }
    if ((c[5] == "4" || c[5] == "6" || c[5] == "9" || (c[4] == "1" && c[5] == "1")) && c[6] == "3" && c[7] == "1") {
        throw "These months have don't have 31 days.";
    }
    if (((c[4] == "0" && c[5] == "1") || c[5] == "3" || c[5] == "5" || c[5] == "7" || c[5] == "8" || (c[4] == "1" && c[5] == "0") || (c[4] == "1" && c[5] == "2")) && c[6] == "3" && c[7] == "0") {
        throw "These months have don't have 30 days.";
    }
    Discharge = g;
}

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