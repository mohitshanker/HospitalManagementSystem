#ifndef PATIENT_H_
#define PATIENT_H_

#include <iostream>
#include <string>
#include <stdexcept>

class Patient {
private:
    std::string First_Name;
    std::string Last_Name;
    long int ID;
    long int Doctor_ID;
    std::string Birthdate;
    std::string Blood;
    std::string Diagnosis;
    std::string Admission;
    std::string Discharge;

public:
    Patient(std::string a, std::string b, std::string c, std::string d, std::string e, 
    std::string f, std::string g, long int h, long int i);

    // Getters

    std::string getFirst_Name() const;
    std::string getLast_Name() const;
    long int getID() const;
    long int getDoctor_ID() const;
    std::string getBirthdate() const;
    std::string getBlood() const;
    std::string getDiagnosis() const;
    std::string getAdmission() const;
    std::string getDischarge() const;

    // Setters

    void setFirst_Name(std::string);
    void setLast_Name(std::string);
    void setID(long int);
    void setDoctor_ID(long int);
    void setBirthdate(std::string);
    void setBlood(std::string);
    void setDiagnosis(std::string);
    void setAdmission(std::string);
    void setDischarge(std::string);

    // Special Functions

    bool IsDischarged() const;
    std::string Patient_Status() const;
    void Print_Patient_Info() const;
};

#endif /*PATIENT_H_*/