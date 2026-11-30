#include "Hospital.h"
#include <iostream>
#include <fstream>
#include <stdexcept>
#include <string>
using namespace std;

Hospital::Hospital()
{
    patients = new vector<Patient>;
    doctors = new vector<Doctor>;
    Load_Doctors();
    Load_Patients();
}

Hospital::~Hospital()
{
    delete patients;
    patients = nullptr;
    delete doctors;
    doctors = nullptr;
}

void Hospital::Load_Doctors()
{

    ifstream file("doctors.txt");
    if (!file)
    { // if file didnt open, print error message. !file = file stream is in a bad state
        cerr << "Error: Could not open doctors.txt" << endl;
        return;
    }

    int count = 0;
    file >> count; // ">>" skips number of spaces and stops at the next one, so if theres extra spacing in a file it wont matter
    for (int i = 0; i < count; i++)
    {
        string fn, ln;
        long id;
        int years;
        double salary, bonus;

        file >> fn >> ln >> id;

        string beforeQuote, specialty;
        getline(file, beforeQuote, '"'); // reads spaces until opening quote, throws them away
        getline(file, specialty, '"');   // reads everything  up to closing quote: like Cardiology
        file >> years >> salary >> bonus;

        if (!file)
        {
            cerr << "Error: doctors.txt had badly formatted line" << endl; // if we inputted in the wrong format, ex. putting letters where ID should be or vise versa.
            break;
        }

        try
        {
            Doctor d(id, fn, ln, specialty, years, salary, bonus);
            doctors->push_back(d);
        }
        catch (const invalid_argument &e)
        {
            cout << "Skipped a doctor: " << e.what() << endl;
        }
    }
    file.close();
}

void Hospital::Load_Patients()
{

    // Gautham: read patients.txt
    //  TODO: read patients.txt, create a Patient for each line,
    //    and push_back into the vector.
    //  - Lecture 12 steps: ifstream file("patients.txt"); check if (!file) before reading;
    //    read with >> (stops at spaces) and getline; file.close() at the end.
    //  - The diagnosis/specialty is in quotes and can contain spaces, so >> alone
    //    won't read it in one piece.
    //  - Wrap each creation in try/catch so one bad line is reported and skipped
    //    instead of crashing.  Patient throws
    //    std::string, so use two catch blocks (Lecture 11: multiple catch blocks).
    //  NOTE: Patient's constructor order is (first, last, birthdate, blood, diagnosis,
    //  admission, discharge, id, doctorID), which is NOT the column order in the file.
}

void Hospital::Find_Oldest_Patient() const
{
    // TODO: find the earliest birthdate (YYYYMMDD strings compare correctly as text)
}

int Hospital::Count_Critical_Patients() const
{
    // TODO: count patients whose Patient_Status() is "Critical"
    return 0;
}

int Hospital::Count_In_Patients() const
{
    // TODO: count patients who are not discharged (IsDischarged() is false)
    return 0;
}

void Hospital::Doctors_By_Specialty(const string &specialty) const
{ // print the names of doctors whose getSpecialty() matches

    bool found = false;
    for (const Doctor &d : *doctors)
    {
        if (d.getSpecialty() == specialty)
        {
            cout << d.getDocFirstName() << " " << d.getDocLastName() << endl;
            found = true;
        }
    }
    if (!found)
    {
        cout << "No doctors found with specialty: " << specialty << endl;
    }
}

void Hospital::Show_Patient_by_ID(long id) const
{
    // TODO: print that patient, or "No patient has the provided ID"
}

void Hospital::Show_Doctor_by_ID(long id) const
{
    bool found = false;
    for (const Doctor &d : *doctors)
    {
        if (d.getDoctorID() == id)
        {
            d.Print_Doctor_Info();
            found = true;
            break; // stops once it finds a match in the loop since ID's are unique, it doesnt need to loop through every element once it finds one that matches
        }
    }
    if (!found)
    {
        cout << "No doctor has the provided ID" << endl;
    }
}

void Hospital::Show_Assigned_Doctor(long patientID) const
{
    // TODO: find the patient, then the doctor whose ID matches the patient's Doctor_ID
}

void Hospital::Show_Assigned_Patients(long doctorID) const
{ // print every patient with that Doctor_ID, or "no patients assigned"
    bool found = false;
    for (const Patient &p : *patients)
    {
        if (p.getDoctor_ID() == doctorID)
        {
            p.Print_Patient_Info();
            found = true;
        }
    }
    if (!found)
    {
        cout << "no patients assigned" << endl;
    }
}

void Hospital::Append_Patient_To_File(const Patient &p)
{
    // TODO: add p to the vector, then rewrite patients.txt with the new count on line 1
    // (same column order and quotes around the diagnosis as the original file)
}

void Hospital::Append_Doctor_To_File(const Doctor &d)
{
    // add d to the vector, then rewrite doctors.txt with the new count on line 1
    // (same column order and quotes around the specialty as the original file)
    for (const Doctor &duplicateIDExists : *doctors){
        if (duplicateIDExists.getDoctorID() == d.getDoctorID())
        {
            cerr << "Error: a doctor with " << d.getDoctorID() << " already exists" << endl;
            return;
        }
    }
    doctors->push_back(d);           // adds new doctor to vector if no duplicate ID was found
    ofstream outFile("doctors.txt"); // opened in overwrite mode, if you want to open file in append mode, use , ios::app, but in this case we need to change/rewrite the count = 5 value in doctors.txt
                                     //  so we need to overwrite the file, not justt add something to the end of it, therefore we use ofstream outFile("doctors.txt").
    if (!outFile){
        cerr << "Error: File could not be opened" << endl;
        return;
    }

    outFile << doctors->size() << endl; // write how many doctors there are in the vector, then start a new line

    for (const Doctor &doc : *doctors) { // regular outfile overwrites and empties the file so we need to repopulate it from the vector. So we just rewrite it all in the same format it was orignally in the file
        outFile << doc.getDocFirstName() << " " << doc.getDocLastName() << " " << doc.getDoctorID()
                << " \"" << doc.getSpecialty() << "\" " << doc.getYearsOfExperience() << " " << doc.getBaseSalary() << " " << doc.getPerformanceBonus() << endl; // (same column order and quotes around the specialty as the original file ex. "Neurology")
    }

    outFile.close();
}