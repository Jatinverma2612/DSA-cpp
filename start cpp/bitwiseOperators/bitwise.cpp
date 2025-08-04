#include <iostream>
using namespace std;

int main(){

//  bitwise Operators---------


  //AND operator (&)--

//   cout << (5 & 4) << endl; //4

  // OR operator--

//   cout << ( 6 | 9) << endl; //15

  //NOT operator---

//   cout << ~(6) << endl; //-7

 //XOR operator---

//  cout << (5^9) << endl; //12

  // << left shift---

  // cout << (20 << 3) << endl; //160

  //  cout << (-(10) << 1) <<endl; // -20

  // >> right Shift---


  // cout << (20 >> 2) << endl; //5

  // cout << (-(10) >> 1) <<endl; // -5
  

  //corner cases of left shift and right shift---
   
  // int a = 1; 
  // cout << (a << 31) << endl; // Might give negative value in signed int

  // int a = -1;
  // cout << (a << 1) << endl;  // Undefined behavior in some compilers


  // int a = 1;
  // cout << (a << 32) << endl;  // Undefined behavior for 32-bit int
  
  // int a = -5;
  // cout << (a >> 1) << endl;  // May output -3 or some other value
  
  // unsigned int a = 5;
  // cout << (a >> 1) << endl;  // Always logical shift (fills 0)

  //   int a = 5;
  // cout << (a >> 32) << endl;  // Undefined behavior for 32-bit int

  




    return 0;

}