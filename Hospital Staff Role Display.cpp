//Joshua Pettaway

#include <iostream>
using namespace std;

class Staff
{
public:
    virtual void showRole()
    {
        cout << "Staff works in the hospital." << endl;
    }
};

class Doctor : public Staff
{
public:
    void showRole() override
    {
        cout << "Doctor treats patients and gives prescriptions." << endl;
    }
};

class Nurse : public Staff
{
public:
    void showRole() override
    {
        cout << "Nurse cares for patients and assists doctors." << endl;
    }
};

int main()
{
    Staff* staff1 = new Doctor();
    Staff* staff2 = new Nurse();

    staff1->showRole();
    staff2->showRole();

    delete staff1;
    delete staff2;

    return 0;
}