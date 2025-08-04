#include<iostream>
using namespace std;



// void show() {
//     cout << "Hello";
//     }

int main() {

//   std::cout << "jatin verma";
//   return 0;
// }


// int main(){
    
//     cout << "Namaste Duniya" << endl;
  
//     return 0;
// }


// int main(){

//     int age;

//     cout << "enter your age :";
//     cin >> age;

//     cout << "your age is :" << age << endl;

//     return 0;
// }

// int main(){
//     int num1 = 4;
//     int num2 = 3;
//     float result = num1 / num2; // Expicit conversion from int to float.
//     cout<<result<<endl;

// }

// int main(){
//     int a = 5 ;
//     float b = 2.5;
//     float result = a + b;
//     cout<<result<<endl;

//     return 0;
// }

// string reverseName(string s2){
//     string ans;
//     for(int i = 6; i>= 0; i--){
       
//         ans.push_back(s2[i]);

//     }

//     return ans;
// }

// int main(){

//     string str = "jatin";

//    string ans=  reverseName(str);
//    cout << ans;



  

// int a = 12 | 5;

// cout << a;




    // show();


// int a = 4;
// int b = 5;

// cout << ((a | b) & (~a));



// int a = 10;

// a = (a << 1) + (a >> 1) - (a & 1);

// cout << a;

int main(){
    int n, sum;
    cin >> n;
    int input[n];
    for(int i=0;i<n;i++){
        cin >> input[0];
    }
     for(int i=0; i<n; i++){
         sum = sum + input[i];
     }
    cout << sum << endl;


    return 0;
}