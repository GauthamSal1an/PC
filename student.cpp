#include <iostream>
using namespace std;

class Student{
    protected:
        char name[20];
        int age;
        int usn;
    public:
        void getStudent(){
            cout<<"Enter name: "<<endl;
            cin>>name;
            cout<<"Enter age: "<<endl;
            cin>>age;
            cout<<"Enter usn: "<<endl;
            cin>>usn;
        }
};

class Medical: public Student{
    int year;
    public:
        void getMedical(){
            cout<<"Enter year: "<<endl;
            cin>>year;
        }
        void display(){
            cout<<"Name: "<<name<<endl;
            cout<<"Age: "<<age<<endl;
            cout<<"USN: "<<usn<<endl;
            cout<<"Year: "<<year<<endl;
        }
};

class Engineering: public Student{
    int sem;
    char branch[30];
    public:
        void getEngineering(){
            cout<<"Enter sem: "<<endl;
            cin>>sem;
            cout<<"Enter branch: "<<endl;
            cin>>branch;
        }
        void display(){
            cout<<"Name: "<<name<<endl;
            cout<<"Age: "<<age<<endl;
            cout<<"USN: "<<usn<<endl;
            cout<<"Sem: "<<sem<<endl;
            cout<<"Branch: "<<branch<<endl;
        }
};

int main() {
    Medical m1;
    Engineering e1;
    cout<<"Enter medical student details: "<<endl;
    m1.getStudent();
    m1.getMedical();
    cout<<"Enter engineering student details: "<<endl;
    e1.getStudent();
    e1.getEngineering();
    cout<<"Medical student details: "<<endl;
    m1.display();
    cout<<"Engineering student details: "<<endl;
    e1.display();
}
