#include <iostream>
#include<stack>
using namespace std;

void reverse(stack <char> name){
    
};

char Reverse_prints(stack <char> x){
    stack<char> copy;
    stack<char> extra;
    while(x.size()!=0){//we are copying the x to copy stack and emptying x
        copy.push(x.top());
        cout<<x.top();
        x.pop();
    }
    cout<<endl;
    while(copy.size()!=0){//we are copying the copystack to extra stack and emptying copy
        extra.push(copy.top());
        copy.pop();
    }
    while(extra.size()!=0){//we are copying the extra stack  to  x stack and emptying extra
        x.push(extra.top());
        extra.pop();
    }
}

int main(){
    // recursive reverse printing of a stack in itself
    stack<char> name;
    name.push('v');
    name.push('a');
    name.push('r');
    name.push('a');
    name.push('a');
    Reverse_prints(name);// prints and filling it in reverse order in the same stack
}