#include <iostream>
#include <stack>
using namespace std;

int main(){

    //Stack--- last-in first-out(LIFO)---

    //creation

//     stack<int> st;
     
//     //insertion

//     st.push(10);
//     st.push(20);
//     st.push(30);

//    cout << st.size() << endl;

//    st.pop();

//    cout << st.size() << endl;
//    cout << st.top() << endl;

//    if(st.empty() == true){
//     cout << "stack is empty" << endl;
//    }else{
//     cout << "Stack is not empty" << endl;
//    }

    stack<int> first;
    stack<int> second;

    first.push(10);

    second.push(100);


    first.swap(second);

    cout << first.top() << endl;

    return 0;
}