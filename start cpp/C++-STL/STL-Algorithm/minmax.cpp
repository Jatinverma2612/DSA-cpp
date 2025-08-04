#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){

  //min-max Algorithm------

//   int a = 10;
//   int b = 15;

//   cout << max(a,b) << endl;
//   cout << min(a,b) << endl;

  
   vector<int> arr;

   arr.push_back(10);
   arr.push_back(20);
   arr.push_back(35);
   arr.push_back(40);
   arr.push_back(50);

   auto it = min_element(arr.begin(), arr.end());
   cout << *it << endl; //10

   auto it1 = max_element(arr.begin(), arr.end());
   cout << *it1 << endl; //50



    return 0;
}