#include "Hospital.h"
#include "Patient.h"
#include "Doctor.h"
#include <iostream>
#include <stdexcept>
using namespace std;


//----------Part 2: Hospital functions (mohit)-------------

void testHospitalFunctions(Hospital& h){

}

//---------Part 3: Doctor and patient methods (gautam)
void testDoctorAndPatient(){
    Patient Apples("Harry", "Potter", "19940713", "A+", "Moderate heart failure", "20240530", "20260201", 45339923, 48392434);
    Doctor Oranges(48392434, "Peter", "Piper", "Radiology", 12, 95000, 0.11);
    // Testing 5 Patient class methods

    try {
        Patient Apples("Harry", "Potter", "19940713", "A+", "Moderate heart failure", "20240530", "20260201", 45339923, 48392434);
        // ... his Patient tests ...
    } catch (const string& e) {
        cout << "Patient error: " << e << endl;
    }

    try {
        Doctor Oranges(48392434, "Peter", "Piper", "Radiology", 12, 95000, 0.11);
        // ... his Doctor tests ...
    } catch (const invalid_argument& e) {
        cout << "Doctor error: " << e.what() << endl;
    }

    std::cout << Apples.getFirst_Name() << " " << Apples.getBlood() << std::endl;
    Apples.setFirst_Name("Quinton"); Apples.setBlood("O-");
    std::cout << Apples.getFirst_Name() << " " << Apples.getBlood() << std::endl;

    Apples.Print_Patient_Info(); std::cout << Apples.Patient_Status() << std::endl;
    cout << "Discharged? " << (Apples.IsDischarged() ? "Yes" : "No") << endl;

    //Testing 5 Doctor class methods

    std::cout << Oranges.getDocLastName() << " " << Oranges.getSpecialty() << std::endl;
    Oranges.setDocLastName("Nutella"); Oranges.setSpecialty("Physiology");
    std::cout << Oranges.getDocLastName() << " " << Oranges.getSpecialty() << std::endl;

    Oranges.Print_Doctor_Info(); cout << "Compensation: $" << Oranges.Calculate_Compensation() << endl;
    std::cout << Oranges.getPerformanceBonus() << std::endl;
}


//---------Part 4: Adding a new doctor and patient (gautam)----------
void testAddingRecords(Hospital& h){
    Patient Apples("Harry", "Potter", "19940713", "A+", "Moderate heart failure", "20240530", "20260201", 45339923, 48392434);
    Doctor Oranges(48392434, "Peter", "Piper", "Radiology", 12, 95000, 0.11);
    h.Append_Patient_To_File(Apples); h.Append_Doctor_To_File(Oranges);
}

int main(){
    //-------part 1 (mohit)----------//

    Hospital h;

    cout << "\n===== 3. Doctor and Patient methods =====" << endl;
    testDoctorAndPatient();

    cout << "\n===== 4. Adding new records =====" << endl;
    testAddingRecords(h);

    return 0; 
}














