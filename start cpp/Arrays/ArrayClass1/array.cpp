#include <iostream>
#include <limits.h>
using namespace std;

void solve(int arr[], int size) {
      for(int index = 0; index < size; index++){
        cout << arr[index] << " ";
      }
    
}

void solve1(int arr[], int n){
    for(int i = 0; i < n; i++){
           arr[i] = arr[i] * 10;
    }
}

bool findTarget(int arr[], int size, int target){
  for(int i=0; i<size; i++){
       int currElement = arr[i];
       if(currElement == target){
        //element found
        return true;
       }
  }
       //element not found
       return false;
}

int findMax(int arr[],int size){
  int maxAns = INT_MIN;
  for(int i = 0; i<size; i++){
    maxAns = max(maxAns, arr[i]);
  }
  return maxAns;
}

//Print Zeroes and ones-----

void printZerosAndOnes(int arr[], int n){

  int zeroCount = 0;
  int onesCount = 0;

  for(int i = 0; i < n; i++){
    int currElement = arr[i];

    if(currElement == 0){
      zeroCount++;
    }
    if(currElement == 1){
      onesCount++;
    }
  }
  cout << "Total Zeroes: " << zeroCount << endl;
  cout << "Total ones: " << onesCount << endl;
}

//Extreme print---

void extremePrint(int arr[], int n){
  int i = 0;
  int j = n-1;
  while(i < j){
    cout << arr[i] << " ";
    i++;
    cout << arr[j] << " ";
    j--;
  }
}

//reverse array---

void arrReverse(int arr[], int n) {
    int i = 0;
    int j = n - 1;
    while (i <= j) {
        swap(arr[i], arr[j]);
        i++;
        j--;  // Fixed this
    }
  // Print after reversing
  for(int k = 0; k < n; k++) {
    cout << arr[k] << " ";
  }
 cout << endl;
}


int main(){

//Creation--

    //int arr[5];
 
   //int brr[]; //error

   //int crr[] = {10,20,30,40};
   //cout << crr[2]; //30

    //int drr[4] = {0};
    //cout << drr[1];

    //Fill method--

    // int arr[4];

    // fill(arr,arr+4,5);
    // cout << arr[0] << " " << arr[1] << " " << arr[2] << " " << arr[3];

    //taking input in array--

    //input

    // int arr[5];

    // for(int index = 0; index < 5; index++){
        
    //     cout << "Enter the value for box index :" << index << endl;
    //     cin >> arr[index];
    // }

    // //print

    // for(int index = 0; index < 5; index++){
    //     cout << arr[index] << " ";
    // }

    //Functions in array--

    int arr[] = {10,20,30,40,50,60};
    int size = 6;

    // int target = 40;


    //  printZerosAndOnes(arr,size);

    // int ans = findMax(arr, size);
    // cout << "max number is: " << ans << endl;

    // solve1(arr,size);
    // solve(arr,size);
    
    // int ans = findTarget(arr,size,target);
    // cout << "ans: " << ans << endl;


    //  extremePrint(arr, size);
    arrReverse(arr, size);

    return 0;
}