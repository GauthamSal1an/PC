#include <iostream>
using namespace std;

class Complex {
private:
    int r, i;

public:
    void read();
    void display();
    friend Complex ADD(Complex C, int x);
    friend Complex ADD(Complex C1, Complex C2);
};

void Complex::read() {
    cin >> r >> i;
}

void Complex::display() {
    cout << r << " + " << i << "i" << endl;
}

Complex ADD(Complex C, int x) {
    Complex temp;
    temp.r = C.r + x;
    temp.i = C.i;
    return temp;
}

Complex ADD(Complex C1, Complex C2) {
    Complex temp;
    temp.r = C1.r + C2.r;
    temp.i = C1.i + C2.i;
    return temp;
}

int main() {
    Complex A, B, C, D;

    A.read();
    B.read();

    cout << "Complex A: ";
    A.display();

    cout << "Complex B: ";
    B.display();

    C = ADD(A, B); 
    D = ADD(A, 3); 

    cout << "Complex C: ";
    C.display();

    cout << "Complex D: ";
    D.display();

    return 0;
}
