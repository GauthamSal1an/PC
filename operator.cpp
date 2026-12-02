#include <iostream>
using namespace std;

class Complex{
    int real;
    float imag;

    public:
        void read(int r, float i){
            real = r;
            imag = i;
        }
        void display(){
            cout<<real<<" + "<<imag<<"i";
        }
        Complex operator + (Complex c){
            Complex temp;
            temp.real = real + c.real;
            temp.imag = imag + c.imag;
            return temp;
        }
        Complex operator - (Complex c){
            Complex temp;
            temp.real = real - c.real;
            temp.imag = imag - c.imag;
            return temp;
        }
};

int main(){
    Complex A, B, C, D;
    A.read(5, 4);
    B.read(3, 1);
    C = A + B;
    D = A - B;
    cout<<"A:"<<endl;
    A.display();
    cout<<endl<<"B:"<<endl;
    B.display();
    cout<<endl<<"C:"<<endl;
    C.display();
    cout<<endl<<"D:"<<endl;
    D.display();
}
