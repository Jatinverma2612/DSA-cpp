#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


//qns 1 print postive, negatives and zeroes numbers----

void printPnzArr(int arr[], int n){
    int Positive = 0;
    int Negative = 0;
    int zeroes = 0;
    
    for(int i = 0; i < n; i++){
        int currValue = arr[i];
        if(currValue > 0){
            Positive++;
        }
        else if(currValue < 0){
            Negative++;
        }
        else{
            zeroes++;
        }
        
    }
    cout << "Positive numbers :" <<  Positive << endl;
    cout << "Negative numbers :" << Negative << endl;
    cout << "Zeroes :" << zeroes <<endl;
}


//qns 2 print how many even and odd numbers are there in an array---

void printEvenOddCount(int arr[], int n){
    int even = 0;
    int odd = 0;
    for(int i = 0; i<n; i++){
        int currValue = arr[i];
        
        if(currValue % 2 == 0){
            even++;
        }
        else if(currValue % 2 == 1){
            odd++;
        }
    }
    cout << "Even numbers :" << even << endl;
    cout << "Odd numbers :" << odd << endl;
    
}

// qns 3 print how many elements are greater than 10 in an array---

void countGreaterThanTen(int arr[], int n){
    int nums = 0;
    for(int i = 0; i<n; i++){
       int currValue = arr[i];
       if(currValue > 10){
        nums++;
       }
    }
    cout << "Numbers greater than 10 are :" << nums << endl;
}

//Qns 4 Check if a number exists in the array (Linear Search)

bool isPresent(int arr[], int n){
       int target;
       cout << "enter the target :" ; 
       cin >> target;
       for(int i = 0; i < n; i++){
        if(arr[i] == target){
            return true;
        }
    }
    return false;   
}

//Qns 5 Find the larget even number in the array---

int findLargestEven(int arr[], int n){
    int largestEven = -1;  // Start with a value that is lower than any even number.
    
    for(int i = 0; i < n; i++){
        int currValue = arr[i];
        if(currValue % 2 == 0){  // Check if the current value is even
            if(currValue > largestEven) {  // Update if current value is larger than largestEven
                largestEven = currValue;
            }
        }
    }

    return largestEven;
}


void function(int arr[], int size) {
    int start = 0;        
    int end = size - 1;     

    while (start < end) {
        // Swap elements at start and end
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        // Move start forward and end backward
        start++;
        end--;
    }
}


vector<int> plusOne(vector<int> plus){

    int n = plus.size();

    for(int i = n-1; i>=0; i--){
       if(plus[i] < 9){
        plus[i]++;
        return plus;
       }else{
        plus[i] = 0;
       }
    }
    plus.insert(plus.begin(), 1);
    return plus;
}


void reverseArray(vector<int> &arr) {
        // code here
        int n = arr.size();
        int i = 0;
        int j = n-1;
        
        while(i < j){
            if(arr[i] != arr[j]){
                swap(arr[i], arr[j]);
                i++;
                j--;
            }
        }
}
int main(){
    
    // int size;
    // cout << "Enter the size of Array :" << endl;
    // cin >> size;
    
    // int arr[size];
    // for(int i = 0; i < size; i++){
    //     cin >> arr[i];
    // }

    // int arr[5] = {1,2,3,4,5};

    // int size = 5;

    // function(arr, size);

    // for(int i = 0; i<size; i++){
    //     cout << arr[i];
    // }

    // int ans = findLargestEven(arr, size);
    // if(ans == -1) {
    //     cout << "No even number found" << endl;
    // } else {
    //     cout << "Largest even number: " << ans << endl;
    // }

    // bool found = isPresent(arr, size);

    // if(found) {
    //     cout << "Target is present!" << endl;
    // } else {
    //     cout << "Target is NOT present!" << endl;
    // }


    // countGreaterThanTen(arr, size);
    
    // int size;
    // cout << "Enter the size of Array :" << endl;
    // cin >> size;

    // int arr[size];
    // for(int i = 0; i < size; i++){
    //     cin >> arr[i];
    // }
     
    // printEvenOddCount(arr, size);
    
    // int arr[6] = {4, -2, 0,5, 0, -9};
    // int Size = 6;
    
    // printPnzArr(arr, Size);


    // vector<int> plus = {1,2,3};
    // vector<int> result = plusOne(plus);

    // for(int i = 0; i<plus.size();i++){
    //     cout << result[i] << " ";
    // }


    vector<int> arr = {1,4,3,2,6,5};
    reverseArray(arr);
    
    for(int i = 0; i<arr.size(); i++){
        cout << arr[i] << " ";
    }cout << endl;

    return 0;
}