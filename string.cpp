#include <iostream>
#include <string.h>
using namespace std;

class String{
    int length;
    char name;

    public:
        String(){}
        String(char s[]){
            length = strlen(s);
            name = new char[length + 1];
            strcpy(name, s);
        }
        void join(String a, String b){
            length = a.length + b.length;
            name = new char[length + 1];
            strcpy(name, a);
            strcat(name, b);
        }
        void display(){
            cout<<"name = "<<name<<endl;
        }
};

int main() {
    String s1("wel");
    String s2("fare");
    String s3;
    s3.join(s1, s2);
    cout<<"s1:"<<endl;
    s1.display();
    cout<<endl;
    cout<<"s2:"<<endl;
    s2.display();
    cout<<endl;
    cout<<"s3:"<<endl;
    s3.display();
}
