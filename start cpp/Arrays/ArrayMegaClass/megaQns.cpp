#include <iostream>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;


//Qns 1. change 1s compliment to 2s compliment-----

vector<int> findCompliment(vector<int> binary){ 

    int n = binary.size();
    vector<int> twosComp(n + 1, 0);

    //step one. flip the bits

    for(int i = 0; i<n; i++){
      if(binary[i] == 0){
        twosComp[i] = 1;
      }else if(binary[i] == 1){
        twosComp[i] = 0;
      }
    }

    //now i have flipped bits

    //step 2. add 1
     int carry = 1;
     for(int i = twosComp.size()-1; i>=0; i--){

        int sum = twosComp[i] + carry;
        twosComp[i] = sum % 2;
        carry = sum / 2;

        if(carry == 0){
          break;
        }

     }
     return twosComp;

}


//Qns 2. Rotate image------

// void rotateImg(int matrix[][3], int rowSize, int colSize){

//   //step 1. transpose

//   int nrows = rowSize;
//   int ncols = colSize;

//   for(int i = 0; i<nrows; i++){
//     for(int j = i; j<ncols; j++){
//       swap(matrix[i][j], matrix[j][i]);
//     }
//   }

//   //step 2. reverse row-wise----

//   for (int i = 0; i < nrows; i++) {
//     int start = 0;
//     int end = colSize - 1;
//     while (start < end) {
//         swap(matrix[i][start], matrix[i][end]);
//         start++;
//         end--;
//     }
// }

//rotate image using vector--

void rotateImgVector(vector<vector<int>>& matrix){ 

  //step 1. transpose

  int nrows = matrix.size();
  int ncols = matrix[0].size();

  for(int i = 0; i<nrows; i++){
    for(int j = i; j<ncols; j++){
      swap(matrix[i][j], matrix[j][i]);
    }
  }

  //step 2. reverse row-wise----
    for (int i = 0; i < nrows; i++) {
      reverse(matrix[i].begin(), matrix[i].end());
  }

};


vector<int>missingElement(vector<int>& arr){
   int n = arr.size();

   //Visited method

   for(int i = 0; i<n; i++){
    int index = abs(arr[i]);
    if(arr[index - 1] > 0 ){
      arr[index - 1] *= -1;
    }
   }

   for(int i = 0; i<n; i++){
    cout << arr[i] << " ";
   }
   cout << endl;

   //all positive index are missing

   for(int i = 0; i<n; i++){
    if(arr[i] > 0){
      cout << "Missing element is : " << i+1;
    }
   }
     
}


    
int main(){

    //  vector<int> binary = {1, 1, 1, 0, 1, 0, 1, 1, 0};
    //  vector<int> twosComp = findCompliment(binary); 
    //   int n = twosComp.size();

    //   for(int i = 0; i<n; i++){
    //     cout << twosComp[i] << " ";                        
    //   }
    //   cout << endl;

    // int matrix[3][3] = {
    //                 {1,2,3},
    //                 {4,5,6},
    //                 {7,8,9}
    // };

    // int rowSize = 3;
    // int colSize = 3;

    // rotateImg(matrix,rowSize,colSize);

    vector<vector<int>> matrix = {
      {1, 2, 3},
      {4, 5, 6},
      {7, 8, 9}
  };

    // rotateImgVector(matrix);

    // for(int i = 0; i<matrix.size(); i++){
    //   for(int j = 0; j<matrix[i].size(); j++){
    //     cout << matrix[i][j] << " ";
    //   }
    //   cout << endl;
    // }

    //Qns 3. Missing element----

    vector<int> v = {1, 3, 5, 3, 4}; // 0 -> 4
    v.insert(v.begin(), 737);        // 0 -> 5

    // 737 -> 0 .. no work
    // 1 -> 1
    // 3 -> 2

    // visting with -1
    for (int i = 1; i < v.size(); i++)
    {
        int index = abs(v[i]);
        if (v[index] > 0)
        {
            v[index] *= -1;
        }
    }

    // for (int i = 1; i < v.size(); i++)
    // {
    //     cout << v[i] << " ";
    // }
    // cout << endl;

    // int missing = -1;
    // for (int i = 1; i < v.size(); i++)
    // {
    //     if (v[i] > 0)
    //     {
    //         missing = i;
    //         break;
    //     }
    // }
    // cout << "Missing: " << missing << endl;


    //qns 4. missing element from duplicate array---

    vector<int>arr = {1,3,5,3,4};

    missingElement(arr);

    return 0;
}