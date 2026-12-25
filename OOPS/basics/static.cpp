#include<iostream>
using namespace std;

class employee {
    int id;
    static int count;  // Declaration of static variable(here we cant assign any value)
public:
    void setdata(void) {
        cout << "Enter the ID: ";
        cin >> id;
        count++ ;
    }
    void getdata(void) {
        cout << "The ID is " << id << " and this is employee number " << count << endl;
    }
    static void getcount(void){
        cout<<"The value of count is "<<count<<endl;
    }
};

// Definition of static variable outside the class
int employee::count;// here we can assign any value we want

int main(){
    employee aarav, harshit, pranav;// 3 variables declared here 

    aarav.setdata();
    aarav.getdata();
    employee:: getcount();

    harshit.setdata();
    harshit.getdata();
    employee:: getcount();

    pranav.setdata();
    pranav.getdata();
    employee:: getcount();

    return 0;
}
