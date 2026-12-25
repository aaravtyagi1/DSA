#include<iostream>
using namespace std;
 class shop{
    int item_id[100];// bydefault they are private as not mentioned
    int itemprice[100];
    int counter ;

public :
    void  int_counter(void){ counter=0;}
    void set_prices(void);
    void display_price(void);
};
void shop :: set_prices(void){// :: are scope resolution acts as defining a functioned in a array
    cout<<"enter id of your item :";
    cin>>item_id[counter];
    cout<<endl;
    cout<<"enter price of yout item :";
    cin>>itemprice[counter];
    cout<<endl;
    counter++;
}
void shop  :: display_price(void){
    for(int i=0; i<counter;i++){
        cout<<" The price of item with id "<<item_id[i]<<" id "<<itemprice[i]<<endl;
    }
    
}
int main (){
    shop aarav;
    aarav.int_counter();
    aarav.set_prices();
    aarav.set_prices();
    aarav.display_price();
    return 0;
}