#include <iostream>
using namespace std;

class Shape{
    public:
        double x;
        double y;
        void get_data();
        virtual void display_area() = 0;
};

void Shape::get_data(){
    cout<<"Enter values: "<<endl;
    cin>>x>>y;
}

class Triangle: public Shape{
    public:
        void display_area();
};

void Triangle::display_area(){
    cout<<"The area of the triangle is:"<<endl;
    cout<<(x*y*0.5)<<endl;
}

class Rectangle: public Shape{
    public:
        void display_area();
};

void Rectangle::display_area(){
    cout<<"The area of the rectangle is:"<<endl;
    cout<<x*y<<endl;
}

int main(){
    int ch;
    char c;
    Triangle tr;
    Rectangle re;
    Shape *sptr;
    do{
        c = 0;
        cout<<"Enter 0 for triangle or 1 for rectangle:"<<endl;
        cin>>ch;
        switch(ch){
            case 0: sptr = &tr;
                    sptr->get_data();
                    sptr->display_area();
                    break;
            case 1: sptr = &re;
                    sptr->get_data();
                    sptr->display_area();
                    break;
            default: cout<<"Choice mismatch"<<endl;
                    break;
        }
        cout<<"Do you want to continue?"<<endl;
        cin>>c;
    }while(c == 'y'|| c == 'Y');
}
