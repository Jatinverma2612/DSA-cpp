#include <iostream>
#include <set>
#include <unordered_set>
using namespace std;

int main(){
    
    //Set----
     unordered_set<int> st1;

    st1.insert(10);
    st1.insert(5);
    st1.insert(15);
    st1.insert(20);

    cout << st1.size() << endl;

    // st1.clear();

    // cout << st1.size() << endl;

    // if(st1.empty() == true){
    //     cout << "set is empty" << endl;
    // }else{
    //     cout << "set is not empty" << endl;
    // }

    // st1.erase(st1.begin(), st1.end());

    // cout << st1.size() << endl;

    // if(st1.find(15) != st1.end()){
    //     cout << "found";
    // }else{
    //     cout << "Not found";
    // }

    if(st1.count(10) == 1){
        cout << "found";
    }
    if(st1.count(10) == 0){
        cout << "Not found";
    }
    // unordered_set<int>::iterator it1 = st1.begin();

    // while(it1 != st1.end()){
    //     cout << *it1<< " ";
    //     it1++; //random sequence
    // }


    // set<int> st;

    // st.insert(10);
    // st.insert(5);
    // st.insert(15);
    // st.insert(20);

    // cout << st.size() << endl;

    // set<int>::iterator it = st.begin();

    // while(it != st.end()){
    //     cout << *it << " ";
    //     it++; //sorted 5, 10, 15, 20
    // }



    return 0;
}