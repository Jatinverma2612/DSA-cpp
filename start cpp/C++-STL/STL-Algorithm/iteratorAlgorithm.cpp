#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void printDouble(int arr){
    cout << 2*arr << " ";
}

bool printEvenNum(int a){
    return a%2 == 0;
}

int main(){
 
    //Iterators----------
     
    vector<int> arr(6);

    arr[0] = 10;
    arr[1] = 11;
    arr[2] = 20;
    arr[3] = 21;
    arr[4] = 30;
    arr[5] = 31;


    // for_each(arr.begin(), arr.end(), printDouble);

    // int target = 40;

    // auto it = find(arr.begin(), arr.end(), target);

    // cout << *it << endl;

    // auto it = find_if(arr.begin(), arr.end(), printEvenNum);

    // cout << *it << endl;

    // int target = 13;

    // int ans = count(arr.begin(), arr.end(), target);
    // cout << ans << endl;

    // int ans = count_if(arr.begin(), arr.end(), printEvenNum);
    // cout << ans << endl;

    // sort(arr.begin(), arr.end());
    
    // for(int a : arr){
    //     cout << a << " " ;
    // }
    // cout << endl;

    // reverse(arr.begin(), arr.end());

    // for(int a : arr){
    //     cout << a << " ";
    // }

    // cout << "before rotating" << endl;

    //     for(int a : arr){
    //     cout << a << " ";
    //     }
    //     cout << endl;

    // rotate(arr.begin(), arr.begin() + 3, arr.end());

    // cout << "after rotating" << endl;

    // for(int a : arr){
    //     cout << a << " ";
    // }


    // auto it = unique(arr.begin(), arr.end());

    // arr.erase(it, arr.end());

    // for(int a : arr){
    //     cout << a << " ";
    // }

    // auto it = partition(arr.begin(), arr.end(), printEvenNum);

    // for(int a : arr){
    //     cout << a << " ";
    // }



    return 0;
}