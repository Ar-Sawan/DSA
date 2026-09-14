// #include <iostream>
// using namespace std;
// int main(){
//     int n = 8;
//     // char ch = 'A';
    
//     for(int i = 1;i<=n;i++){
//         // char ch = 'A';
//         for(int j = 1;j<=n;j++){
            
//             cout<<n<<" ";
//             // cout<<ch<<" ";
//             // ch = ch + 1;
//         }
//         cout<<endl;
//     } 
// }
// #include <iostream>
// using namespace std;
// int main(){
//     int n ;
//     cout<<"Enter your number: ";
//     cin>>n;
//     int num = 1;
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < n; j++){
//             cout<< num <<" ";
//             num++;
//         }
//         cout<<endl;
//     }
// }
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     char ch = 'A';
//     cout<<"Enter your alpha: ";
//     cin>> n;
//     for(int i = 0;i<n;i++){
//         // char ch = 'A';
//         for(int j = 0;j<n;j++){
//             cout<< ch <<" ";
//             ch++;
//         }
//         cout<<endl;
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n ;
//     cout<<"Enter your number what your want :" ;
//     cin>>n;
//     for(int i = 0;i<n;i++){
//         for(int j = 0;j<i+1;j++){
//             cout<<" * ";
//         }
//         cout<<endl;
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     int num = 1;
//     cout<<"Enter your number: ";
//     cin>>n;
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < i+1; j++){
//             // cout<< (i + 1)<<" ";
//             cout<<num<<" ";
//             num++;
//         }
//         cout<<endl;
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter your number: ";
//     cin>>n;
//     for(int i = 0;i<n;i++){
//         char ch = 'A';
//         for(int j = 0;j < i+1;j++){
//             cout<<ch<<" ";
//             ch++;
//         }
//         cout<<endl;
//     }
// }


// // 1. Print a Single Star (*) 
// #include <iostream>
// using namespace std;
// int main(){
//     cout<<"*";
// }

// // 2. Print Four Stars (****) 
// #include <iostream>
// using namespace std;
// int main(){
//     cout<<"****";
// }

// // 3. Print n Stars on Same Line 
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter your number: ";
//     cin>>n;
//     for(int i=0; i<n; i++){
//         cout<<"*";
//     }
// }

// // OUTPUT: 
// // Enter your number: 4
// // ****

// // 4. Print Square of Stars (n x n Stars) 
// #include <iostream>
// using namespace std;                                     
// int main(){
//     int n;
//     cout<<"Enter your number: ";
//     cin>>n;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }
// } 

// // OUTPUT:
// // Enter your number: 5
// // * * * * * 
// // * * * * * 
// // * * * * * 
// // * * * * * 
// // * * * * * 

// // 5. Print an Increasing Triangle of Stars 
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter your number: ";
//     cin>>n;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<i+1; j++){
//             cout<<"*"<<" "; 
//         }
//         cout<<endl;
//     }
// }
// // OUTPUT:
// // Enter your number: 4
// // * 
// // * * 
// // * * * 
// // * * * *

// // 6. Print a Right-Aligned Triangle of Stars 
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter your number: ";
//     cin>>n;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n-i-1;j++){
//             cout<<" ";
//         }
//         for(int j=0; j<=i; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }
// // OUTPUT:
// // Enter your number: 5
// //     *
// //    **
// //   ***
// //  ****
// // *****

// // 7. Print Stars in Even Numbers (2, 4, 6, 8, 10) 
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter your number: ";
//     cin>>n;
//     for(int i=0; i<=n; i++){
//         for(int j=0; j<2*i; j++){
//             cout<<"*"<<" ";
//         }
        
//         cout<<endl;
//     }
// }
// // OUTPUT:
// // Enter your number: 4

// // * * 
// // * * * * 
// // * * * * * * 
// // * * * * * * * * 

// // 8. Print Stars in Odd Numbers (1, 3, 5, 7, 9) 
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter your number: ";
//     cin>>n;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<2*i+1;j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }
// }
// // OUTPUT:
// // Enter your number: 5
// // * 
// // * * * 
// // * * * * * 
// // * * * * * * * 
// // * * * * * * * * * 

// // pyramid star structure 
// #include <iostream>
// using namespace std;
// int main(){
//     int n ; 
//     cout<<"Enter your number :";
//     cin>>n;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<i; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<=i-n; j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }
// }
// // OUTPUT:
// // Enter your number :5
// //      * 
// //     * * 
// //    * * * 
// //   * * * * 
// //  * * * * * 

// // pyramid star structure
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter your number: ";
//     cin>>n;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<i; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<n-i; j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }
// }
// // OUTPUT:
// // Enter your number: 5
// // * * * * * 
// //  * * * * 
// //   * * * 
// //    * * 
// //     * 
