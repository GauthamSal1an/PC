#include <iostream>
using namespace std;

class Alpha{
    protected:
        int n1;
    public:
        Alpha(int x){
            cout<<"Alpha constructor"<<endl;
            n1 = x;
        }
        void get_Alpha(){
            cout<<"n1:"<<n1;
         }
};

class Beta{
    protected:
        int n2;
    public:
        Beta(int x){
            cout<<"Beta constructor"<<endl;
            n2 = x;
        }
        void get_Beta(){
            cout<<"n2:"<<n2;
        }
};

class Theta: public Alpha, public Beta{
    int n3;
    public:
        Theta(int x, int y, int z):
            Alpha(x),
            Beta(y)
            {
            cout<<"Theta constructor"<<endl;
            n3 = z;
        }
        void get_Theta(){
            cout<<"n3: "<<n3<<endl;
        }
};

int main(){
    Theta t1(1, 2, 3);
    t1.get_Alpha();
    t1.get_Beta();
    t1.get_Theta();
}
