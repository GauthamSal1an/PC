#include <iostream>
using namespace std;

class Sample{
    int i;
    char c;
    double d;

    public:
        Sample(){
            i = 0;
            c = '\0';
            d = 0.0;
        }

        Sample(int x, char y, double z){
            i = x;
            c = y;
            d = z;
        }

        Sample(Sample &s){
            i = s.i;
            c = s.c;
            d = s.d;
        }

        Sample(int x, double z, char y='c'){
            i = x;
            c = y;
            d = z;
        }

        void display(){
            cout<<"i = "<<i<<endl;
            cout<<"c = "<<c<<endl;
            cout<<"d = "<<d<<endl;
        }
};

int main() {
    Sample s1;
    cout<<"s1:"<<endl;
    s1.display();
    Sample s2(1, 'r', 1.4);
    cout<<"s2:"<<endl;
    s2.display();
    Sample s3(2, 3.4);
    cout<<"s3:"<<endl;
    s3.display();
    Sample s4(s2);
    cout<<"s4:"<<endl;
    s4.display();
}
