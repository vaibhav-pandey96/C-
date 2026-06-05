#include <iostream>
using namespace std;

class Visitor
{
private:
    int visitorId;
    string visitorName;

    static int count;   // Static member to count objects

public:
    // Constructor
    Visitor(int id, string name)
    {
        visitorId = id;
        visitorName = name;

        count++;   // Increment count whenever an object is created

        cout << "Object Created: " << visitorName << endl;
        displayCount();
    }

    // Display count of objects
    static void displayCount()
    {
        cout << "Total Objects Created = " << count << endl;
    }
};

// Definition of static member
int Visitor::count = 0;

int main()
{
    Visitor v1(101, "Rahul");
    Visitor v2(102, "Priya");
    Visitor v3(103, "Amit");

    return 0;
}