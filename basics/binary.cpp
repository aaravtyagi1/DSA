#include<iostream>
using namespace std ;
void binary_decimal(int n){
    int decimal = 0, base = 1, rem;
    for(n ;n > 0; ){
        rem = n % 10;
        decimal += rem * base;
        n = n / 10;
        base = base * 2;
    }
    cout << "Decimal: " << decimal << endl;
};
 
void decimal_binary(int n){
   int rem=0 , mul=1, ans =0;
   for (n ;n>0;){
    rem = n%2;
    n=n/2;
    ans = ans+rem * mul;
    mul=mul*10;
   }
   cout<<ans;
};

void decimal_octal(int n){
    int rem = 0, ans = 0, mul = 10, count;
    for(n ;n>=8; ){
        rem = n % 8;
        n = n / 8;
        count = n;
        ans = count * mul + rem + ans;
        mul = mul * 10;
    }
    cout << ans;
};

int main(){
    int n ;
    cout<< "Enter the number:";
    cin>>n;

    // binary_decimal(n);

    // decimal_binary(n);

    // decimal_octal(n);
    return 0;  
 }