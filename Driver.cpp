#include "Hospital.h"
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


//---------Part 3: Doctor and patient methods (gautham)
void testDoctorAndPatient(){



}


//---------Part 4: Adding a new doctor and patient (gautham)----------
void testAddingRecords(Hospital& h){




}

int main(){

    cout<<"=========1.LOADING HOSPITAL DATA========="<<endl;
    Hospital h; //part 1

     cout<<"\n=========2.HOSPITAL FUNCTIONS========="<<endl;
     testHospitalFunctions(h);


















    return 0; 
}














