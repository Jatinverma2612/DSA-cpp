#include <iostream>
#include <algorithm>
#include<list>
using namespace std;

int main(){

// List---------

// creation

   list<int> myList;

//insertion

   myList.push_back(10);
   myList.push_back(20);
   myList.push_back(30);
   myList.push_back(40);

//    myList.pop_back();

//    cout << myList.size() << endl;
//    myList.clear();
//    cout << myList.size() << endl;

//    if(myList.empty() == true){
//     cout << "list is empty" << endl;
//    }else{
//     cout << "list is not empty" << endl;
//    }


// cout << myList.front() << endl;
// cout << myList.back() << endl;

//    list<int>::iterator it = myList.begin();

//    while(it != myList.end()){
//     cout << *it << " ";
//     it++;
//    }

    return 0;
}