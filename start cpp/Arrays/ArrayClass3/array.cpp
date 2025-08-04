#include <iostream>
#include <algorithm>
#include <vector>
#include <limits.h>
using namespace std;


//qns1 Search target in 2 d array --(Linear Search)---

bool Search2DArray(int arr[][4], int rowSize, int colSize, int target){
  
  for(int i =0; i<rowSize; i++){
    for(int j = 0; j<colSize; j++){
      if(arr[i][j] == target){
        return true;
      }
    }
  }
  return false;
}

// Search target in 2d array using vector---

bool searchVector2DArray(vector<vector<int> > arr, int target){
  int rowSize = arr.size();
  int colSize = arr[0].size();
  
  for(int i=0; i<rowSize; i++) {
    for(int j=0; j<colSize; j++) {
      
      if(arr[i][j] == target ){
        return true;
      }
      
    }
  }
    return false;
  }


  //Find minimum value from 2d array---
  
  int findMinimumIn2dArray(int arr[][4], int rowSize, int colSize){
    int minValue = INT_MAX;
    
    for(int r = 0; r<rowSize; r++){
      for(int c = 0; c<colSize; c++){
        minValue = min(arr[r][c], minValue);
      }
    }
    return minValue;
  }
  
  //Row-Wise sum-------
  
  void printRowSum(int arr[][4], int rowSize, int colSize){
    
    for(int i = 0; i<rowSize; i++){
      int sum = 0;
      
      for(int j = 0; j<colSize; j++){
        
        sum = sum + arr[i][j];
      }
      cout << sum << endl;
    }
    
  }
  
  //Colummn-Wise sum--------
  
  void printColumnSum(int arr[][4], int rowSize, int colSize){
    
    for(int col = 0; col < colSize; col++){
      int sum = 0;
      for(int row = 0; row<rowSize; row++){
        sum = sum + arr[row][col];
      }
      cout << sum << endl;
    }
  }
  
  //Diagnol-Wise sum----
  
  // void printDiagnolSum(int arr[][3], int rowSize, int colSize){
  //   int sum = 0;
  //   for(int i = 0; i<rowSize; i++){
  //     for(int j = 0; j<colSize; j++){
  //       if(i==j){
  //         sum = sum + arr[j][j];
  //       }
  //     }
  //     cout << "sum " << sum << endl;
  //   }
  // }

  //method 2

  void printDiagnolSum(int arr[][3], int rowSize, int colSize){

      int sum = 0;

      for(int i = 0; i<rowSize; i++){
        sum = sum + arr[i][i];
      }
      cout << "sum " << sum << endl;
  }

  //Transpose of matrix----

  void transposeMatrix(int arr[][3], int rowSize, int colSize){

    for(int i = 0; i<rowSize; i++){
      for(int j = 0; i<colSize; j++){
        swap(arr[i][j], arr[j][i]);
      }
    }
    //printing

    cout << "Printing the transpose" << endl;
    for(int i = 0; i<rowSize; i++){
      for(int j = 0; j<colSize; j++){
        cout << arr[i][j];
      }
      cout << endl;
    }
  }

  
  int main(){
    
    //Declaring 2d array-----
    
    // int arr[4][3];
    
    //intialise----
    
    // int arr[3][2] = {
      //     {10,20},
      //     {30,40},
      //     {50,60}
      // };
      
      //  cout << arr[0][1] << endl;
      
      // int rowSize = 3;
      // int colSize = 2;
      
      //Row-wise traversal------
      
      //  for(int r = 0; r<rowSize; r++){
        //         for(int c = 0; c<colSize; c++){
          //                 cout << arr[r][c] << " ";
          //             }
          //             cout << endl;
          //          }
          
          //Column-wise traversal----
          
    // for(int c = 0; c<colSize; c++){
      //     for(int r = 0; r<rowSize; r++){
        //         cout << arr[r][c] << " ";
        //     }
            //     cout << endl;
            //  }
            
                    
            //Diagnol traversal-----> square matrix---

            // int arr[3][3] = {
              //     {10,20,30},
              //     {40,50,60},
              //     {70,80,90}
              // };
              
              // int rowSize = 3;
              // int colSize = 3;
              
              
              //first method---
              
              // for(int r = 0; r<rowSize; r++){
                //     for(int c = 0; c<colSize; c++){
                  //         if(r==c){
    //             cout << arr[r][c];
    //         }
    //     }
    //     cout << endl;
    // }
    
    //second method---
    
    
    // for(int r = 0; r<rowSize; r++){
      //     cout << arr[r][r] << endl;
      // }
      
      //inverted diagnol--
      // int n = rowSize;
      
      // for(int r = 0; r<n; r++){
        //     for(int c = 0; c<colSize; c++){
          //         if(c==n-r-1){
            //             cout << arr[r][c];
            //         }
            //     }
    //     cout << endl;
    // }
              
    
    //Taking input in 2,D array---
    
    // int arr[2][3];
    // int rowSize = 2;
    // int colSize = 3;
    
    // for(int r = 0; r<rowSize; r++){
      //     for(int c = 0; c<colSize; c++){
        //         cout << "Enter the value for : (" << r << ", " << c << ") :";
        //         cin >> arr[r][c];
        //     }
        // }
        
    // cout << "Printing the array" << endl;

    // for(int r = 0; r<rowSize; r++){
    //     for(int c = 0; c<colSize; c++){
    //             cout << arr[r][c] << " ";
    //         }
    //         cout << endl;
    //      }
    
    
    
    //Qns start---
    
    
    //  int arr[3][4] = {
      //                  {10,11,12,13},
      //                  {20,21,22,23},
      //                  {31,32,33,34}
      //                  };
      
      //   int rowSize = 3;
      //   int colSize = 4;
      //   int target = 34;
      
      //   bool ans = Search2DArray(arr,rowSize,colSize,target);
      //   cout << "ans is :" << ans << endl;
      
      
      // Print array using array-----
      
      // vector<vector<int>>arr(4, vector<int>(3,0));
      
      //  int rowSize = arr.size();
      //  int colSize = arr[0].size();
      
      //  for(int i = 0; i<rowSize; i++){
    //     for(int j = 0; j<colSize; j++){
      //         cout << arr[i][j] << " ";
      //     }
      //     cout << endl;
    //  }
    
    // Search target in 2d array using vector---
    
    // vector<vector<int> > arr(4, vector<int>(3,0));
    // int rowSize = arr.size();
    // int colSize = arr[0].size();
    
    // for(int i=0; i<rowSize; i++) {
      //   for(int j=0; j<colSize; j++) {
        //     cin >> arr[i][j];
        //   }
    // }
    
    // int target = 40;
  
    // bool ans = searchVector2DArray(arr,target);
    // cout << "ans: " << ans << endl;
    
    
    // int arr[3][4] = {
      //                 {10,10,10,10},
      //                 {20,20,20,20},
      //                 {30,30,30,30}
      // };
      
      // int rowSize = 3;
      // int colSize = 4;
      
    int arr[3][3] = {
      {10,10,10},
      {21,22,23},
      {30,30,30}
    };
    
    int rowSize = 3;
    int colSize = 3;

    transposeMatrix(arr, rowSize, colSize);
    
    // printDiagnolSum(arr,rowSize,colSize);
    
    // printColumnSum(arr, rowSize, colSize);
    
    // printRowSum(arr,rowSize,colSize);
    
    // int ans = findMinimumIn2dArray(arr,rowSize,colSize);
    // cout << "ans is:" << ans << endl;

    return 0;
            
}