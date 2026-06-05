#include <iostream>
#include <string>
using namespace std;

class Employee{
    protected:
    int empId;
    string name;
    int basicSalary;

    public: 

    void getEmployeeDetails(){
        cout << "Enter EmpID: " << endl;
        cin >> empId;

        cout << "Enter Employee Name" << endl;
        cin >> name;

        cout << "Enter Basic Salary" << endl;
        cin >> basicSalary;
    }
};

class Manager : public Employee{
    private: 
    double hra;
    double da;
    double grossSalary;
    int bonus;

    public:

    double calculateSalary(int basic){
        hra = basic * 0.20;
        da = basic * 0.10;

        grossSalary = basic + hra + da;

    return grossSalary;

    }

    double calculateSalary(int basic, int bonus){
        hra = basic * 0.20;
        da = basic * 0.10;

        grossSalary = basic + hra + da + bonus;
        return grossSalary;
    }

    void processSalary(){
        cout << "Enter Bonus: " << endl;
        cin >> bonus;

        calculateSalary(basicSalary, bonus);
    }

     void display()
    {
        cout << "\nEmployee ID : " << empId;
        cout << "\nName : " << name;
        cout << "\nBasic Salary : " << basicSalary;
        cout << "\nHRA : " << hra;
        cout << "\nDA : " << da;
        cout << "\nBonus : " << bonus;
        cout << "\nGross Salary : " << grossSalary;

        cout << "\n-----------------------------\n";
    }
};

int main(){
    //this creates 3 manager Objects
    Manager m[3];

    for(int i = 0 ; i < 3 ; i++){
        cout << "Enter Manager Detail: " << i + 1 << endl;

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