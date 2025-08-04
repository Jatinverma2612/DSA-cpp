#include<iostream>
using namespace std;

int main(){

  //PATTERNS------------

  //Square pattern----

  //print 4 stars in 4 rows.

//   for(int row = 0; row < 4; row++){

//     cout << row << "-> ";

//         for(int col = 0; col < 4; col++){

//         cout << "* ";

//         }

//     cout << endl;
//   }

//Rectange pattern----

// int lenght;
// int width;

// cout << "enter lenght" << endl;
// cin >> lenght;
// cout << "enter width" << endl;
// cin >> width;

// for(int r = 0; r < lenght; r++){
    
//     cout << r << " " ;

//     for(int c = 0; c < width; c++){

//         cout << "* ";

//     }

//     cout << endl;
// }

//Hollow rectangle pattern----

// int lenght;
// int width;

// cout << "Enter lenght" << endl;
// cin >> lenght;
// cout << "Enter width" << endl;
// cin >> width;

// for (int r = 0; r < lenght; r++) {
//     for (int c = 0; c < width; c++) {
//         if (r == 0 || r == lenght - 1) {
//             cout << "* ";
//         } else {
//             if (c == 0 || c == width - 1) {
//                 cout << "* ";
//             } else { 
//                 cout << "  ";
//             }
//         }
//     }
//     cout << endl;
// }


// Square hollow Pattern----

// int n;
// cout << "Enter your lenth of side square" << endl;
// cin >> n;

// for(int row=0; row<n; row++){
//   //outer
//   for(int col=0; col<n; col++){
//     //inner
//     if(row == 0 || row == n-1) {
//       //logic
//       cout << "* ";
//       }
//       else{
//       if(col == 0 || col == n-1){
//         //middle
//         cout << "* ";
//       }else{
//         cout << "  ";
//       }
//     }
//   }
//   //endl
//   cout << endl;
// }

// we can also write like this--- 

// int n;
// cout << "Enter your lenth of side square" << endl;
// cin >> n;

// for(int r = 0; r < n; r++){
//   for(int c = 0; c < n; c++){

//     if(r == 0 || r == n-1 || c == 0 || c == n-1){
//       cout << "* ";
//     }else{
//       cout << "  ";
//     }
//   }
//   cout << endl;
// }

//daignol square----- 

// int n;
// cout << "Enter your lenth of square" << endl;
// cin >> n; 

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < n; col++){
//     if(row == 0 || row == n-1 || col == 0 || col == n-1 || col == row){
//       cout << "* ";
//     }else{
//       cout << "  ";
//     }
//   }
//   cout << endl;
// }

//ulta diagnol square----


// int n;
// cout << "Enter your lenth of Pyramid" << endl;
// cin >> n;

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < n; col++){
//     if(row == 0 || row == n-1 || col == 0 || col == n-1 || row + col == n-1){
//       cout << "* ";
//     }else{
//       cout << "  ";
//     }
//   }
//   cout << endl;
// }

//Half Pyramid pattern----

// int n;
// cout << "Enter your lenth of Pyramid" << endl;
// cin >> n;


// for(int row=0; row < n; row++){

//   for(int col = 0; col < row+1; col++){
//     cout << "* ";
//   }
//   cout << endl;
// }

// Inverted half pyramid-----


// int n;
// cout << "Enter your lenth of Pyramid" << endl;
// cin >> n;


// for(int r = 0; r < n; r++){
//   for(int c = n-r-1; c >= 0; c--){
//     cout << "* ";
//   }
//   cout <<endl;
// }

//second method-----

// int n;
// cout << "Enter your lenth of Pyramid" << endl;
// cin >> n;

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < n-row; col++){
//       cout << "* ";
//   }
//   cout << endl;
// }

//hollow half pyramid-----

// int n = 5;

// for(int row = 0; row < n; row ++){
//   for(int col = 0; col < row+1; col++){
//     if(row == 0 || row == 1 || row == n-1){
//       cout << "* ";
//     }else{
//       if(col == 0 || col == row + 1 - 1){
//         cout << "* ";
//       }else{
//         cout << "  ";
//       }
//     }
//   }
//   cout << endl;
// }

//hollow inverted pyramid---

// int n = 4;

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < n - row ; col++){
//     if(row == 0 || row == n-1 || col == 0 || row + col == n-1){
//       cout << "* ";
//     }else{
//       cout << "  ";
//     }
//   }
//   cout << endl;
// }

//Numeric half pyramid----

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < row + 1; col++){
//     cout << (col +1) ;
//   }
//   cout << endl;
// }

//Inverted Numeric half pyramid----

// int n = 5;

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < n - row; col++){
//     cout << col + 1;
//   }
//   cout << endl;
// }

//Numeric half pyramid------

// int n = 4;


// for(int r = 0; r < n; r++){
//   for(int c = 0; c < r + 1; c++){
//      cout << r + c +1;
//   }
//   cout << endl;
// }

//also numeric half pyramid--------

// int n = 4;

// int count = 0;

// for(int r = 0; r < n; r++){
//   for(int c = 0; c < r  + 1; c++){
//      cout << ++count;
//   }
//   cout << endl;
// }

//Full pyramid----------

// int n = 5;

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < n - row - 1; col++)
//     cout << " ";

//     for(int col = 0; col < row + 1; col++)
//       cout << "* ";
//   cout << endl;
// }

//Inverted full pyramid-----

// int n = 8;

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < row; col++)
//     cout << " ";

//     for(int col = 0; col < n - row; col++)
//       cout << "* ";
//   cout << endl;
// }

//Diamond pattern-----(just plus full pyramid and inverted full pyramid)

// int n = 5;

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < n - row - 1; col++)
//     cout << " ";

//     for(int col = 0; col < row + 1; col++)
//       cout << "* ";
//   cout << endl;
// }
// for(int row = 0; row < n; row++){
//   for(int col = 0; col < row; col++)
//     cout << " ";

//     for(int col = 0; col < n - row; col++)
//       cout << "* ";
//   cout << endl;
// }

//hollow pyramid-----

// int n = 5;

// for(int r = 0; r < n; r++){
//   for(int c = 0; c < n-r-1; c++)
//   cout << " ";

//   for(int c = 0; c < r+1; c++){
//   if(r == 0|| r == n-1 || c == 0 || c == r + 1 - 1){
//     cout << "* ";
//   }else
//     cout << "  ";
//   }
//   cout << endl;
// }

//hollow inverted pyramid-------

// int n = 5;

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < row; col++)
//     cout << " ";

//     for(int col = 0; col < n - row; col++){
//       if(row == 0 || row == n-1 || col == 0 || col == n - row -1)
//       cout << "* ";
//       else
//       cout << "  ";
//     }
     
//   cout << endl;
// }

//hollow diamond---------(just combine both condition of full pyramid)

// int n = 5;

// for(int r = 0; r < n; r++){
//   for(int c = 0; c < n-r-1; c++)
//   cout << " ";

//   for(int c = 0; c < r+1; c++){
//   if(c == 0 || c == r + 1 - 1){
//     cout << "* ";
//   }else
//     cout << "  ";
//   }
//   cout << endl;
// }

// for(int row = 0; row < n; row++){
//   for(int col = 0; col < row; col++)
//     cout << " ";

//     for(int col = 0; col < n - row; col++){
//       if(col == 0 || col == n - row -1)
//       cout << "* ";
//       else
//       cout << "  ";
//     }
     
//   cout << endl;
// }

//Mix pattern----------

// int n = 5;

// //part 1

// for(int r = 0; r < n; r++){
//   //inverted first stars
//   for(int c = 0; c < n - r; c++)
//   cout << "* ";
//   // second spaces
//   for(int c = 0; c < 2 * r + 1; c++)
//   cout << "  ";

//   //inverted third stars
//   for(int c = 0; c < n - r; c++)
//   cout << "* ";
//   cout << endl;

// }

// // part 2

// for(int r = 0; r < n; r++){
//    // first stars
//    for(int c = 0; c < r + 1; c++)
//    cout << "* ";
//    // inverted second spaces
//    for(int c = 0; c < 2 * (n - r) - 1; c++)
//    cout << "  ";
 
//    // third stars
//    for(int c = 0; c < r + 1; c++)
//    cout << "* ";
//    cout << endl;
// }

//fancy 12 pattern---

// int n = 5;


// for(int r = 0; r < n; r++){
//     for(int c = 0; c < 2 * r + 1; c++){
        
//         if(c % 2 == 0){
//             cout << r + 1;
//         }else{
//             cout << "*";
//         }
//     }
//     cout << endl;
// }

//inverted fancy 12 pattern---

// int n = 5;

// n--;
// for(int row = 0; row < n; row++){
//     for(int col = 0; col < 2 * (n - row) - 1; col++){
//         if(col % 2 == 0 ){
//             cout << n - 1;
//         }else{
//             cout << "*";
//         }
//     }
//     cout << endl;
// }

// int n = 5;

// for(int r = 0; r<n; r++){
//     char ch = 'A';
//     for(int c = 0; c < r + 1; c++){
//         cout << ch;
//         ch++;
//     }

//     ch--;
//    while (ch > 'A'){
//      ch--;
//     cout << ch;
//    }
//    cout << endl;
// }


//hollow pyramid numeric---

// int n = 5;

// for(int r=0; r<n; r++){
//   for(int c = 0; c<r+1; c++){
//     if(r == 0|| r == n-1 || c == 0 || c == r){
//       cout << c + 1 << " ";
//     }else{
//       cout << "  ";
//     }
//   }
//   cout << endl;
// }


//hollow numeric inverted pyramid---

//int n = 5;

// for(int r = 0; r < n; r++){
//   for(int c = r+1; c <= n; c++){
//     if( r == 0 || c == n || c == r+1){
//       cout << c << " ";
//     }else{
//       cout << "  ";
//     }
//   }
//   cout << endl;
// }

//numeric palindrome equilateral pyramid--

// int n = 5;

// for(int r = 0; r<n; r++){
//   for(int c = 0; c < n - r - 1; c++){
//     cout << "  ";
//   }

//   for(int i = 0; i < r + r + 1; i++){
//     if (i <= r) {
//       cout << i + 1 << " ";
//   } else {
//       cout << 2 * r - i + 1 << " ";
//   }
//   }
//   cout << endl; 
// }


//Solid half pyramid---

// int n = 5;

// for(int r = 0; r < n; r++){
//   for(int c = 0; c < r + 1; c++){
//     cout << "* ";
//   }
//   cout << endl;
// }

// for(int r = 0; r < n; r++){
//   for(int c = 0; c < n - r - 1; c++){
//     cout << "* ";
//   }
//   cout << endl;
// }


//Fancy Pattern #1---

// int n = 5;
// int a = 8;

// for(int r = 0; r < n; r++){
//   for(int c = 0; c < a - r; c++){
//     cout << "*";
//   }
//   for(int i = 0; i < r + 1; i++){
//     cout << r + 1;
//     if(i < r){
//       cout << "*";
//     }
//   }
//   for(int j = 0; j < a - r; j++){
//     cout << "*";
//   }
//   cout << endl;
// }


//fancy pattern #2--

// int n = 4;
// int a = 1;

// for(int r = 0; r < n; r++){
//   for(int c = 0; c < r + r +1; c++){
//     if(c % 2 == 0){
//       cout << a;
//       a++;
//     }else{
//       cout << "*";
//     }
//   }
//   cout << endl;
// }

// int s = a - n;
// for(int r = 0; r < n; r++){
//   int k = s;
//   for(int c = 0; c < 2*n-r-r-1; c++){
//     if(c % 2 == 0){
//        cout << k;
//        k++;
//     }else{
//       cout << "*";
//     }
//   }
//   s = s-(n-r-1);

//   cout << endl;
// }

//fancy pattern #3---







return 0;
}