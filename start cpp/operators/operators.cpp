#include<iostream>
using namespace std;


int main(){

   // Relational Operator----

    int a = 5;
    int b = 4;
    //equal to

    // cout << (a == b) << endl;

    //not equal to

    // cout << (a != b) << endl;

    //greater than

    // cout << ( a > b) << endl;

    //less than

    // cout << (a < b) << endl;

    //greater than equal 

    // cout << (a >= b) << endl;


    // Logical operators

    //Logical AND &&

    // int a = (10 > 5);
    // int b = (5 > 4);
    // int c = (6 > 5);

    // cout << (a && b && c) << endl; //true

    //logical OR ||

    //    cout << (a || false || c) << endl; // true
    // cout << (false|| true || false || true) << endl; // shot circuit

    // logical  NOT !

    // cout << !(true) << endl;


    //Unary operators

    //increment and decrement operators

    // int a = 5;
    // int b = 5;
    //pre increment
    // cout << (++a) << endl; //6
    //post increment
    // cout << (a++) << endl; //5

    //pre decrement
    // cout << (--a) << endl; //4
    //post decrement
    // cout << (a--) << endl; //5

    // cout << ((a++) * (b--)) << endl; //25

    // int a = 10;

    // cout << ((++a)*(++a)) << endl;
    // ++a → a = 11 (first increment)
    // ++a → a = 12 (second increment)
    // Result = 11 * 12 = 132

    // cout << ((++a)*(a++)) << endl;
    // ++a → a = 13
    // a++ → Uses a = 13, then a = 14
    // Result = 13 * 13 = 169

    // cout << ((a++)*(++a)) << endl;
    // a++ → Uses a = 14, then a = 15
    // ++a → a = 16
    // Result = 14 * 16 = 224

    // cout << ((a++)*(a++)) << endl;
    // a++ → Uses a = 16, then a = 17
    // a++ → Uses a = 17, then a = 18
    // Result = 16 * 17 = 272
 
   return 0;
}