#include "Patient.h"

// Constructor

Patient::Patient(std::string a, std::string b, std::string c, std::string d, std::string e, std::string f, std::string g, long int h, long int i)
{
    setFirst_Name(a);
    setLast_Name(b);
    setID(h);
    setDoctor_ID(i);
    setBirthdate(c);
    setBlood(d);
    setDiagnosis(e);
    setAdmission(f);
    setDischarge(g);
}

// Getters

std::string Patient::getFirst_Name() const {return First_Name;}

std::string Patient::getLast_Name() const {return Last_Name;}

long int Patient::getID() const {return ID;}

long int Patient::getDoctor_ID() const {return Doctor_ID;}

std::string Patient::getBirthdate() const {return Birthdate;}

std::string Patient::getBlood() const {return Blood;}

std::string Patient::getDiagnosis() const {return Diagnosis;}

std::string Patient::getAdmission() const {return Admission;}

std::string Patient::getDischarge() const {return Discharge;}

// Setters

void Patient::setFirst_Name(std::string a) {First_Name = a;}

void Patient::setLast_Name(std::string b) {Last_Name = b;}

void Patient::setID(long int h)
{
    if (h < 10000000 || h > 99999999) {
        throw std::string("Patient ID is not 8 integers.");
    }
    ID = h;
}

void Patient::setDoctor_ID(long int i)
{
    if ((i != -1) && (i < 10000000 || i > 99999999)) {
        throw std::string("Doctor ID is not 8 integers.");
    }
    Doctor_ID = i;
}

void Patient::setBirthdate(std::string c)
{
    if (c.size() < 8 || c.size() > 8) {
        throw std::string("Birthdate does not respect YYYYMMDD format.");
    }
    if ((c[4] != '0' && c[4] != '1') || (c[4] == '1' && c[5] != '0' && c[5] != '1' && c[5] != '2')) {
        throw std::string("Month value is out of range.");
    }
    if (c[4] == '0' && c[5] == '2' && c[6] != '0' && c[6] != '1' && c[6] != '2') {
        throw std::string("February does not have more than 29 days.");
    }
    if ((c[5] == '4' || c[5] == '6' || c[5] == '9' || (c[4] == '1' && c[5] == '1')) && c[6] == '3' && c[7] == '1') {
        throw std::string("These months have don't have 31 days.");
    }
    if (((c[4] == '0' && c[5] == '1') || c[5] == '3' || c[5] == '5' || c[5] == '7' || c[5] == '8' || (c[4] == '1' && c[5] == '0') || (c[4] == '1' && c[5] == '2')) && c[6] == '3' && c[7] == '0') {
        throw std::string("These months have don't have 30 days.");
    }
    Birthdate = c;
}

void Patient::setBlood(std::string d)
{
    if (d != "A+" && d != "A" && d != "A-" && d != "B+" && d != "B" && d != "B-" && d != "AB+" && d != "AB" && d != "AB-" && d != "O+" && d != "O" && d != "O-") {
        throw std::string("Wrong blood type.");
    }
    Blood = d;
}

void Patient::setDiagnosis(std::string e) {Diagnosis = e;}

void Patient::setAdmission(std::string f)
{
    if (f.size() < 8 || f.size() > 8) {
        throw std::string("Birthdate does not respect YYYYMMDD format.");
    }
    if ((f[4] != '0' && f[4] != '1') || (f[4] == '1' && f[5] != '0' && f[5] != '1' && f[5] != '2')) {
        throw std::string("Month value is out of range.");
    }
    if (f[4] == '0' && f[5] == '2' && f[6] != '0' && f[6] != '1' && f[6] != '2') {
        throw std::string("February does not have more than 29 days.");
    }
    if ((f[5] == '4' || f[5] == '6' || f[5] == '9' || (f[4] == '1' && f[5] == '1')) && f[6] == '3' && f[7] == '1') {
        throw std::string("These months have don't have 31 days.");
    }
    if (((f[4] == '0' && f[5] == '1') || f[5] == '3' || f[5] == '5' || f[5] == '7' || f[5] == '8' || (f[4] == '1' && f[5] == '0') || (f[4] == '1' && f[5] == '2')) && f[6] == '3' && f[7] == '0') {
        throw std::string("These months have don't have 30 days.");
    }
    Admission = f;
}

void Patient::setDischarge(std::string g)
{
    if (g != "-1" && (g.size() < 8 || g.size() > 8)) {
        throw std::string("Birthdate does not respect YYYYMMDD format.");
    }
    if (g != "-1" && ((g[4] != '0' && g[4] != '1') || (g[4] == '1' && g[5] != '0' && g[5] != '1' && g[5] != '2'))) {
        throw std::string("Month value is out of range.");
    }
    if (g != "-1" && (g[4] == '0' && g[5] == '2' && g[6] != '0' && g[6] != '1' && g[6] != '2')) {
        throw std::string("February does not have more than 29 days.");
    }
    if (g != "-1" && ((g[5] == '4' || g[5] == '6' || g[5] == '9' || (g[4] == '1' && g[5] == '1')) && g[6] == '3' && g[7] == '1')) {
        throw std::string("These months have don't have 31 days.");
    }
    if (g != "-1" && (((g[4] == '0' && g[5] == '1') || g[5] == '3' || g[5] == '5' || g[5] == '7' || g[5] == '8' || (g[4] == '1' && g[5] == '0') || (g[4] == '1' && g[5] == '2')) && g[6] == '3' && g[7] == '0')) {
        throw std::string("These months have don't have 30 days.");
    }
    Discharge = g;
}

// Special Functions

bool Patient::IsDischarged() const
{
    if (Discharge != "-1") {
        return true;
    } else {
        return false;
    }
}

std::string Patient::Patient_Status() const
{
    if (Diagnosis.find("critical") != std::string::npos || Diagnosis.find("Critical") != std::string::npos) {
        return "Critical";
    } else if (Diagnosis.find("moderate") != std::string::npos || Diagnosis.find("Moderate") != std::string::npos) {
        return "Moderate";
    } else {
        return "Stable";
    }
}

void Patient::Print_Patient_Info() const
{
    std::cout << First_Name << "\t" << Last_Name << "\t" << ID << "\t" << Doctor_ID << "\t" << 
    Birthdate << "\t" << Blood << "\t" << Diagnosis << "\t" << Admission << "\t" << Discharge << std::endl;
}