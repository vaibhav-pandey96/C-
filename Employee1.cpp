#include <iostream>
#include <string>
using namespace std;

class Employee{
    protected:
    int empID;
    string eName;
    double basicSalary;

    public:
    void getEmployeeDetails(){
        cout<< "Enter empID" << endl;
        cin >> empID;
        cout<< "Enter Name" << endl;
        cin >> eName;
         cout<< "Enter  basic Salary" << endl;
        cin >> basicSalary;
    }
};

class Manager : public Employee{
    private: 
    double hra;
    double da;
    double grossSalary;
    double bonus;

    public:
    double calculateSalary(int basicSalary){
        hra = basicSalary * 0.20;
        da = basicSalary* 0.10;
        
        grossSalary = hra + da + basicSalary;

        return grossSalary;
    }

    double calculateSalary(int basicSalary, int bonus){
        hra = basicSalary * 0.20;
        da = basicSalary* 0.10;

        grossSalary = basicSalary + hra + da + bonus;

        return grossSalary;
    }

    void processSalary(){
        cout << "Enter Bonus: " << endl ;
        cin >> bonus;

        calculateSalary(basicSalary, bonus);
    }

    void display(){
        cout << "\nEmployee ID : " << empID;
        cout << "\nName : " << eName;
        cout << "\nBasic Salary : " << basicSalary;
        cout << "\nHRA : " << hra;
        cout << "\nDA : " << da;
        cout << "\nBonus : " << bonus;
        cout << "\nGross Salary : " << grossSalary;

        cout << "\n-----------------------------\n";
    }
};

int main(){
    Manager m[3];
    
    for(int i = 0 ; i < 3; i++){
        cout << "Enter Manager salary: " << i + 1 << endl;
        
        m[i].getEmployeeDetails();
        m[i].processSalary();
    }
    cout << "\n===== Manager Salary Details =====\n";

    for(int i=0; i<3; i++)
    {
        m[i].display();
    }

    return 0;
}