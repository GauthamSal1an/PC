// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>

using namespace std;

class BankAccount{
    private:
        char name[20];
        int accno;
        int balance;
    public:
        void read(){
            cout<<"Enter name:"<<endl;
            cin>>name;
            cout<<"Enter account number:"<<endl;
            cin>>accno;
            cout<<"Enter balance:"<<endl;
            cin>>balance;
        }
        void display(){
            cout<<"Name: "<<name<<endl;
            cout<<"Account Number: "<<accno<<endl;
            cout<<"Balance: "<<balance<<endl;
        }
        void deposit(){
            int amount;
            cout<<"Enter amount to deposit: "<<endl;
            cin>>amount;
            balance = balance + amount;
        }
        void withdraw(){
            int amount;
            cout<<"Enter amount to withdraw: "<<endl;
            cin>>amount;
            if (amount > balance){
                cout<<"Insufficient balance"<<endl;
            }else{
                balance = balance - amount;
            }
        }
        void put_balance(){
            cout<<"Balance: "<<balance;
        }
};

int main() {
    BankAccount b1;
    b1.read();
    b1.display();
    b1.deposit();
    b1.put_balance();
    b1.withdraw();
    b1.put_balance();
}
