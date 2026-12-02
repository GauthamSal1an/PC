// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>

using namespace std;

class Employee{
    private:
        int eno;
        char ename[20];
        int salary;
    public:
        void read(){
            cout<<"Enter employee number: "<<endl;
            cin>>eno;
            cout<<"Enter employee name: "<<endl;
            cin>>ename;
            cout<<"Enter employee salary: "<<endl;
            cin>>salary;
        }
        void display(){
            cout<<"Employee Number: "<<eno<<endl;
            cout<<"Employee Name: "<<ename<<endl;
            cout<<"Employee Salary: "<<salary<<endl;
        }
};

int main(){
    Employee e[5];
    int n;
    cout<<"Enter number of employees:"<<endl;
    cin>>n;
    for (int i = 0; i < n; i++){
        cout<<"Enter "<<i+1<<" employee details: "<<endl;
        e[i].read();
    }
    cout<<"Displaying employee information: "<<endl;
    for (int i = 0; i < n; i++){
        cout<<"Displaying "<<i+1<<" employee details: "<<endl;
        e[i].display();
    }
}
