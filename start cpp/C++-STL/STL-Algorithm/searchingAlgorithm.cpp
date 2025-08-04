#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {

   //searching Algorithm------------

   vector<int> arr;

   arr.push_back(10);
   arr.push_back(20);
   arr.push_back(35);
   arr.push_back(40);
   arr.push_back(50);

   int target = 40;

   auto range = std::equal_range(arr.begin(), arr.end(), target);

  for(auto it = range.first; it != range.second; it++){
    std::cout << *it << " ";
  }

    // auto it = upper_bound(arr.begin(), arr.end(), 35);
    // cout << *it << endl; // if you already 35 still it will print the upper value than your target.

//    auto it = lower_bound(arr.begin(), arr.end(), 35);
//    cout << *it << endl; //if you have not a number which is equal to your target it will return upper value than your target.

//    int target = 30;

//    bool it = binary_search(arr.begin(), arr.end(), target);
//    cout << it << endl;


   


    return 0;
}