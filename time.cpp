// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>

using namespace std;

class Time{
    private:
        int hr;
        int min;
    public:
        void read(int h, int m){
            hr = h;
            min = m;
        }
        void display(){
            cout<<hr<<":"<<min;
        }
        void compute(Time t1, Time t2){
            hr = t1.hr + t2.hr;
            min = t1.min + t2.min;
            if (min >= 60){
                hr = hr + 1;
                min = min - 60;
            }
        }
};

int main(){
    Time A, B, C;
    A.read(4, 40);
    B.read(3, 40);
    cout<<"Time A: "<<endl;
    A.display();
    cout<<endl;
    cout<<"Time B: "<<endl;
    B.display();
    cout<<endl;
    C.compute(A, B);
    cout<<"Time C: "<<endl;
    C.display();
}
