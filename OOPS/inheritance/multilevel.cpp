#include<iostream>
using namespace std ;
/*
    NOTES
    1- we are inheriting B from A and C from B (a-->B-->c)
    2- (a-->B-->c) is called inheritance path
*/
// first type of class to be used as base case 
class student {
    protected: int roll_number;
    public:
        void set_rollnum(int);
        void get_rollnumber(void);
};

void student:: set_rollnum(int r){
    roll_number = r;
}

void student :: get_rollnumber(){
    cout<<"The roll number of student is "<<roll_number<<endl;
} 

// second class as dericed class
class exam: public student {
    protected: 
        float maths;
        float physics;
    public: 
        void set_marks(float, float);
        void get_marks(void);
};

void exam::set_marks(float m1, float m2){
    maths = m1;
    physics= m2;
}

void exam::get_marks(void){
    cout<<"The marks obtained in maths are "<<maths<<endl;
    cout<<"The marks obtained in physics are "<<physics<<endl;
}

//third class derived from already derived class 
class result :public exam{
    float percentage;
    public:
        void display(){
            get_rollnumber();
            get_marks();
            cout<<"Your percentage is "<<(maths+physics)/2<<endl;
        }
};

int main (){
    result aarav ;
    aarav.set_rollnum(67);
    aarav.set_marks(90,94);
    aarav.display();
    return 0;
}