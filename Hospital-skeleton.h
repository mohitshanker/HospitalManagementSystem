#ifndef HOSPITAL_H_
#define HOSPITAL_H_

#include "Doctor.cpp"
#include "Patient.cpp"

#include <iostream>
#include <string>

class Hospital {
private:
    std::vector<Patient()>* patient;
    std::vector<Doctor()>* doctor;

public:

    // Constructor

    Hospital(std::vector<Patient()>*, std::vector<Doctor()>*);

    // Member Functions

    void Find_Oldest_Patient();
    int Count_Critical_Patients();
    int Count_In_Patients();
    void Doctors_By_Specialty();
    void Show_Patient_by_ID(std::vector<Patient()>*);
    void Show_Doctor_by_ID(std::vector<Doctor()>*);
    void Show_Assigned_Doctor(std::vector<Patient()>*);
    void Show_Assigned_Patients(std::vector<Doctor()>*);
    void Append_Patient_To_File();
    void Append_Doctor_To_File();
};