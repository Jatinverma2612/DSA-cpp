#include <iostream>
#include<algorithm>
using namespace std;

//leet code qns 136--- single number

int printArr(int arr[], int n){
    
    int ans = 0;
    
    for(int i = 0; i < n; i++){
        ans = ans^arr[i];
    }
    return ans;
    
}

// Sort Zeroes and Ones----

void sortZeroesAndOnes(int arr[], int n){
    
    int ZeroCount = 0;
    int OnesCount = 0;
    
    for(int i = 0; i < n; i++){
        if(arr[i] == 0){
            ZeroCount++;
        }
        if(arr[i] == 1){
            OnesCount++;
        }
    }
    //insertion
    
    for(int i = 0; i < ZeroCount; i++){
        arr[i] = 0;
    }
    for(int i = ZeroCount; i<n; i++){
        arr[i] = 1;
    }
}


//all Pairs of array---

void allPair(int arr[], int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << arr[i] << " " << arr[j] << endl;
        }
    }
}


// Check Two Sum-----

pair<int,int> checkTwoSum(int arr[], int n, int target){
    pair<int,int>ans = make_pair(-1,-1);  // INT_MIN,INT_MIN
   for(int i = 0; i < n; i++){
       for(int j = 0; j < n; j++){
           if(arr[i] + arr[j] == target){
               ans.first = arr[i];
               ans.second = arr[j];
               return ans;
            }
        }
    }
    return ans;
}


// Print Total Combination of ALL Triplets------

void printAllTriplets(int arr[], int n){
    int count = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            for(int k = 0; k < n; k++){
                cout << arr[i] << ", " << arr[j] << ", " << arr[k] << endl;
                count++;        
            }
        }
    }
    cout << "Target Triplet Printed : " << count << endl;
}

// Check Three sum------

void checkThreeSum(int arr[], int n, int target){
    for(int i = 0; i<n; i++){
        for(int j = i + 1; j<n; j++){
            for(int k = j + 1; k<n; k++){
                if(arr[i] + arr[j] + arr[k] == target){
                    cout << arr[i] << ", " << arr[j] << ", " << arr[k] << endl;
                }
            }
        }
    }
}




int main(){
    
    //Array class 2 Questions-----
    
    int arr[] = {10, 20, 30,40};
    int size = 4;
    int target = 70;
    
    
    
    
    
    //  checkThreeSum(arr, size, target);
    //    printAllTriplets(arr,size);
    
    //    pair<int,int> ans = checkTwoSum(arr,size,target);
    //    if(ans.first == -1 && ans.second == -1){
        //     cout << "Pair not Found" << endl;
    //    }
    //    else{
        //     cout << "Pair Found : " << ans.first << ", " << ans.second << endl;
        //    }
        
        
        
        //    sortZeroesAndOnes(arr, size);
        //    for(int i = 0; i < size; i++){
            //     cout << arr[i] << ", ";
            //    }
            
            
            //    allPair(arr, size);
            
            //    int sol = printArr(arr , size);
            //    cout << "uniqueNum :" << sol << endl;
            
            
            
            














    return 0;
}
