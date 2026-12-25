#include<iostream>
using namespace std;
    class Base {
        protected:
        int protectedNumber;
    };
    class Derived : public Base {
    public:
        void setNumber(int num) {
            protectedNumber = num; // Accessing the protected member
        }
        void getNumber() {
            cout<<protectedNumber; // Accessing the protected member        
        }
    };
int main(){
    Derived noob;
    noob.setNumber(100);
    noob.getNumber();
    return 0;
}