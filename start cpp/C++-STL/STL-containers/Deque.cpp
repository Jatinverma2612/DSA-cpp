#include <iostream>
#include <deque>
using namespace std;

int main(){

    //Deque----
     
    //creation

    deque<int> dq;

    //insertion

    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);
    dq.push_back(40);

    // cout << dq.size() << endl;

    // dq.pop_back();

    // cout << dq.size() << endl;

    // dq.push_front(100);

    // deque<int>::iterator it = dq.begin();

    // while(it != dq.end()){
    //     cout << *it << endl;
    //     it++;
    // }

    // dq.clear();

    // cout << dq.size() << endl;


    // cout << dq.front() << endl;
    // cout << dq.back() << endl;

    // if(dq.empty() == true){
    //     cout << "deque is empty" << endl;
    // }else{
    //     cout << "deque is not empty" << endl;
    // }

    // deque<int> first;
    // deque<int> second;

    // first.push_back(10);
    // first.push_back(20);

    // second.push_back(100);
    // second.push_back(200);

    // first.swap(second);

    // cout << first[0] << " " << first[1] << endl;
    
    
    return 0;
}