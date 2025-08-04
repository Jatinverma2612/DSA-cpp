#include <iostream>
#include <vector>
#include <forward_list>
#include <list>
using namespace std;

int main(){

   //iterator----

   //creation---

//    vector<int> arr;

//    arr.push_back(10);
//    arr.push_back(20);
//    arr.push_back(30);
//    arr.push_back(40);

//    vector<int>::iterator it = arr.begin();

//    while(it != arr.end()){
//     cout << *it << " ";
//     it++;
//    }cout << endl;

  //forward iterator---


//   forward_list<int> list;

//   list.push_front(10);
//   list.push_front(20);
//   list.push_front(30);

//   forward_list<int>::iterator it = list.begin();

//     while(it != list.end()){
//     (*it) = (*it) + 5;
//     it++;
//     }

//   it = list.begin();

//   while(it != list.end()){
//     cout << *it << " ";
//     it++;
//   }cout << endl;


//bi-directional iterator---

//   list<int> mylist;

//   mylist.push_back(10);
//   mylist.push_back(20);
//   mylist.push_back(30);
//   mylist.push_back(40);

//   list<int>::iterator it = mylist.begin();

//   while(it != mylist.end()){
//     (*it) = (*it) + 2;
//     cout << *it << " ";
//     it++;
//   }cout << endl;

//   list<int>::iterator it1 = mylist.end();

//   while(it1 != mylist.begin()){
//     it1--;
//     cout << *it1 << " ";
//   }cout << endl;


// Random Access Iterator---

  vector<int> arr = {10,20,30,40,50};

//   vector<int>::iterator it = arr.begin();

//   while(it != arr.end()){
//     (*it) = (*it) + 7;
//     cout << *it << " ";
//     it++;
//   }cout << endl;

//   vector<int>::iterator it1 = arr.end();

//   while(it1 != arr.begin()){
//     it1--;
//     cout << *it1 << " ";
//   }cout << endl;


 //random access

 
  vector<int>::iterator it = arr.begin() + 3;
  cout << *it << endl;







    return 0;
}