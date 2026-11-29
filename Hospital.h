#ifndef HOSPITAL_H
#define HOSPITAL_H

#include <string>
#include <vector>
#include "Doctor.h"
#include "Patient.h"



class Hospital {
private:
    std::vector<Patient>* patients;
    std::vector<Doctor>* doctors;

    void Load_Doctors(); //reads doctors.txt into *doctors
    void Load_Patients(); //reads patients.txt into *patients

public:

    Hospital(); //reads patients.txt and doctors.txt into the vectors
    ~Hospital(); //destructor

    
    // Member Functions

    void Find_Oldest_Patient() const; // const for all functions that just read the data
    int Count_Critical_Patients() const;
    int Count_In_Patients() const;
    void Doctors_By_Specialty(const std::string& specialty) const; //searches by specialty, accepts secialty as an input and prints the doctors who have that specialty
    void Show_Patient_by_ID(long id) const; //takes ID instead of vector, vector already stored inside class, function just needs to know which ID to look for
    void Show_Doctor_by_ID(long id) const;
    void Show_Assigned_Doctor(long patientID) const; //takes id of given patient
    void Show_Assigned_Patients(long doctorID) const; // shows assignend patients given the doctors id
    void Append_Patient_To_File(const Patient& p); //takes new patient to add in file
    void Append_Doctor_To_File(const Doctor& d);  //takes new doctor to add in file
};
#endif