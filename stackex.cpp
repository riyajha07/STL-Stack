#include <bits/stdc++.h>
using namespace std;

int main() {
    stack<int> st;

    // push
    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top: " << st.top() << endl;  // 30

    // pop
    st.pop(); 
    cout << "Top after pop: " << st.top() << endl;  // 20

    cout << "Size: " << st.size() << endl;  // 2

    if(st.empty())
        cout << "Stack is empty" << endl;
    else
        cout << "Stack is not empty" << endl; // not empty
}
