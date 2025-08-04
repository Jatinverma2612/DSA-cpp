#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;

int main(){
 
    //priority queue------

    //creation

    priority_queue<int> pq;

    //Max-heap -> maximum value -> highest priority


    //insertion

    pq.push(10);
    pq.push(20);
    pq.push(30);
    pq.push(40);

    // cout << pq.size() << endl;

    // pq.pop();

    // cout << pq.size() << endl;
     
    // cout << pq.top() << endl;

    // if(pq.empty() == true){
    //     cout << "pq is empty" << endl;
    // }else{
    //     cout << "pq is not empty" << endl;
    // }

    // priority_queue<int> first;
    // priority_queue<int> second;
    
    // first.push(10);
    // first.push(20);

    // second.push(100);
    // second.push(200);

    // first.swap(second);

    // cout << first.top() << endl;

    // first.pop();

    // cout << first.top() << endl;


    //min-heap-> minimum value -> highest priority

    priority_queue<int,vector <int>, greater<int> > pq1;

    pq1.push(10);
    pq1.push(20);
    pq1.push(30);

    cout << pq1.top() << endl;



    return 0;
}