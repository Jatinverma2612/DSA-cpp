#include <iostream>
#include <algorithm>
using namespace std;


void findFirstOccurence(int arr[], int n, int target, int &ansIndex){
  int start = 0;
  int end = n-1;
  int mid = start + (end - start)/2;

  while(start <= end){
    if(arr[mid] == target){
        //ans found -> may or may not  be first occurenece
        //store and compute
        ansIndex = mid;
        //kyuki first occurence ki baat hori hain
        //iska mtlv first occ ke left me jaana hain
        end = mid - 1;
    }

    if(target > arr[mid]){
        //right me jao
        start = mid + 1;
    }
    else if(target < arr[mid]){
        //left me jao
        end = mid - 1;
    }
    mid = start + (end - start)/2;
  }

}

void findLastOccurence(int arr[], int n, int target, int &ansIndex){
  int start = 0;
  int end = n-1;
  int mid = start + (end - start)/2;

  while(start<=end){
    if(arr[mid] == target){
      ansIndex = mid;
      start = mid + 1;
    }
    if(target > arr[mid]){
      start = mid + 1;
    }
    else if(target < arr[mid]){
      end = mid - 1;
    }
    //yeh main hamesha bhul jaata hu
    mid = start + (end - start)/2;
  }
}

int firstTotalOccurence(int arr[], int n, int target, int &ansIndex){
  int start = 0;
  int end = n-1;
  int mid = start + (end - start)/2;

    while(start <= end){
    if(arr[mid] == target){
        ansIndex = mid;
        end = mid - 1;
    }

    if(target > arr[mid]){
        //right me jao
        start = mid + 1;
    }
    else if(target < arr[mid]){
        //left me jao
        end = mid - 1;
    }
    mid = start + (end - start)/2;
  }
  return ansIndex;
  }

  int lastTotalOccurence(int arr[], int n, int target, int &ansIndex){
  int start = 0;
  int end = n-1;
  int mid = start + (end - start)/2;

    while(start<=end){
    if(arr[mid] == target){
      ansIndex = mid;
      start = mid + 1;
    }
    if(target > arr[mid]){
      start = mid + 1;
    }
    else if(target < arr[mid]){
      end = mid - 1;
    }
    //yeh main hamesha bhul jaata hu
    mid = start + (end - start)/2;
  }
  return ansIndex;
  }
 
int getQuotient(int dividend, int divisor){
   int s = 0;
   int e = dividend;
   int mid = s+((e-s)>>1); //unary operator instead of divided by 2;
   int ans = -1;

   while(s<=e){
    if((divisor * mid) == dividend){
      return mid;
    }
    if((divisor * mid) > dividend){
      //store and compute
      ans = mid;
      s = mid + 1;
    }else{
      e = mid - 1;
    }
    mid = s+((e-s)>>1);
   }
   return ans;
}

int nearlySorted(int arr[], int size, int target){
  int s = 0;
  int e = size - 1;
  int mid = s+(e-s)/2;

  while(s<=e){
    //all three condtion arr[mid], arr[mid - 1], arr[mid + 1]
    if(arr[mid] == target){
      return mid;
    }
    if(arr[mid + 1] == target){
      return mid + 1;
    }
    if(arr[mid - 1] == target){
      return mid - 1;
    }

    if(target > arr[mid]){
      //right shift
      s = mid + 2;
    }else{
      //left shift
      e = mid - 2;
    }
    //updation
    mid = s+(e-s)/2;
  }
  //agr target na mile toh return -1;
  return -1;
}

int bs(int a[], int start, int end, int x){
  while(start<=end){
    int mid = start + (end - start);
    if(a[mid] == x){
      return mid;
    }
    else if(x > a[mid]){
      start = mid + 1;
    }else{
      end = mid - 1;
    }
  }
  return -1;
}

int expSearch(int a[], int n, int x){
  if(a[0] == x){
    return 0;
  }
  int i = 1;
  while(i<n && a[i] <= x){
    i = i * 2;
  }
  return bs(a, i/2, min(i, n-1), x);
}

int main(){
  //  int arr[] = {10,20,20,30,40,50,60,70};
  //  int n = 8;
  //  int target = 20;
  //  int ansIndex = -1;

   // agr binary search lagara hu toh array pkka sorted hi hoga 
    
  //  findFirstOccurence(arr, n, target, ansIndex);
  //  cout << "First Occurence : " << ansIndex << endl;

  // int arr[] = {10,20,20,20,20,20,20,20,20,30};
  //  int n = 10;
  //  int target = 20;
  //  int ansIndex = -1;

  //  findLastOccurence(arr, n, target, ansIndex);
  //  cout << "Last Occurence is : " << ansIndex << endl;



  //  int arr[] = {10,20,20,20,20,20,20,30};
  //  int n = 8;
  //  int target = 20;
  //  int ansIndex = -1;

  //  int first = firstTotalOccurence(arr, n, target, ansIndex);
  //  int last = lastTotalOccurence(arr, n, target, ansIndex);

  //  if(first == -1 || last == -1 ){
  //   cout << "target not found" << endl;
  //  }
  //  else{
  //   int totalOcc = (last - first)+1;
  //   cout << "total occurence " << target << " is : " << totalOcc << endl;
  //  }

  // int dividend = 10;
  // int divisor = 2;

  // int ans = getQuotient(abs(dividend), abs(divisor));
  // //ans answer positive value k hisaab se aara hain

  // if((dividend <0 && divisor >0) || (dividend >0 && divisor <0)){
  //   ans = 0-ans;
  // }
  //  cout << "Final ans : " << ans << endl;

  // int arr[] = {10,3,40,20,50,80,70};
  // int size = 7;
  // int target = 70;

  // int ans = nearlySorted(arr, size, target);
  // cout << "Final ans : " << ans << endl;


  //Exponential Search
  
  int a[] = {3,4,5,6,11,13,14,15,56,70};
  int n = sizeof(a) / sizeof(int);
  int x = 13;
  int ans = expSearch(a,n,x);
  cout << ans << endl;

  
    return 0;
}