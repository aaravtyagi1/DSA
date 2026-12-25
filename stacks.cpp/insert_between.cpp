#include <iostream>
#include <stack>
using namespace std;
void push_idx(stack<int> &st, int idx, int val) {
    stack<int> temp;
    while (st.size() > idx) {
        temp.push(st.top());
        st.pop();
    }
    st.push(val);
    while (!temp.empty()) {
        st.push(temp.top());
        temp.pop();
    }
}
void print(stack<int> &st) {
    stack<int> help;
    while (st.size() > 0) {
        help.push(st.top());
        st.pop();
    }
    while (help.size() > 0) {
        st.push(help.top());
        cout << help.top() << " ";
        help.pop();
    }
    cout << endl;
}
int main() {
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    print(st);
    push_idx(st, 3, 10);
    print(st);

    return 0;
}
