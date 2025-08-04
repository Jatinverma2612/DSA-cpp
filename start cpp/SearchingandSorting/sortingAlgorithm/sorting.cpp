#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void print(vector<int> &v){
    for(int i = 0; i<v.size(); i++){
        cout << v[i] << " " ;
    }
    cout << endl;
}

void bubbleSort(vector<int> &v){
    int n = v.size();

    for(int i = 0; i<n-1; i++){
        for(int j = 0; j<n-1; j++){
            if(v[j] > v[j + 1]){
                swap(v[j], v[j+1]);
            }  
        }
    }
}

void SelectionSort(vector<int> &v){
    int n = v.size();

    for(int i = 0; i<n-1; i++){
        int minIndex = i;
        for(int j = i + 1; j<n; j++){
            if(v[j] < v[minIndex]){
                minIndex = j;
            }
        }
        swap(v[i], v[minIndex]);
    }
}


int main(){
    
  vector<int> v = {5,4,3,2,1};
  //bubbleSort(v);
  SelectionSort(v);
  print(v);





    return 0;
}