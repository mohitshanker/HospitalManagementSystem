#include "Hospital.h"
#include "Patient.h"
#include "Doctor.h"
#include <iostream>
#include <stdexcept>
using namespace std;


//----------Part 2: Hospital functions-------------

void testHospitalFunctions(Hospital& h){
    cout<<"---Show Doctor 87654321---"<<endl;
    h.Show_Doctor_by_ID(87654321);              //should output Saarah Lee's info
    cout<<endl;

    cout<<"---Show Doctor 11111111---"<<endl;
    h.Show_Doctor_by_ID(11111111);              //should output: No doctor has the privded ID
    cout<<endl;

    cout<<"---Doctors by Specialtly: Cardiology---"<<endl;
    h.Doctors_By_Specialty("Cardiology");      //should output: Sarah Lee
    cout<<endl;


    cout<<"---Show Patient 11122111---"<<endl;
    h.Show_Patient_by_ID(11122111);             //should output: John Doe'S info
    cout<<endl;

    cout<<"---Show Patient 99999999---"<<endl;
    h.Show_Patient_by_ID(99999999);             //should output: No patient has the provided ID
    cout<<endl;

    cout<<"---Count Critical Patients---"<<endl;     
    cout<<h.Count_Critical_Patients()<<endl;    //should output: 2 which refer to John and Bob
    cout<<endl;

    cout<<"---Count In-Patients---"<<endl;
    cout<<h.Count_In_Patients()<<endl;    //should output: 3 which refers to Jane, Alice and Emily because discharge is -1
    cout<<endl;

    cout<<"---Oldest Patient---"<<endl;
    h.Find_Oldest_Patient();                    //should output: Bob Brown
    cout<<endl;

    cout<<"---Assigned Doctor of Patient 11122111---"<<endl;
    h.Show_Assigned_Doctor(11122111);          //should output: Sarah Lee
    cout<<endl;

    cout<<"---Assigned Doctor of Patient 23575412---"<<endl;
    h.Show_Assigned_Doctor(23575412);                  //should output: no assigned doctor because Jane has -1
    cout<<endl;

    cout<<"---Assigned Patients of Doctor 87654321---"<<endl;
    h.Show_Assigned_Patients(87654321);                 //should output: John Doe and Alice Johnson
    cout<<endl;

    cout<<"---Assigned Patients of Doctor 34567890---"<<endl;
    h.Show_Assigned_Patients(34567890);                //should output no patients assigned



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

    cout<<"=========1.LOADING HOSPITAL DATA========="<<endl;
    Hospital h; //part 1

     cout<<"\n=========2.HOSPITAL FUNCTIONS========="<<endl;
     testHospitalFunctions(h);




    Hospital h;

    cout << "\n===== 3. Doctor and Patient methods =====" << endl;
    testDoctorAndPatient();

    cout << "\n===== 4. Adding new records =====" << endl;
    testAddingRecords(h);

    return 0; 
}














