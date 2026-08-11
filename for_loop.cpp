// #include<bits/stdc++.h>
// using namespace std;
 
// int main (){
//     // i = 1
//     // 2
//     //3
//     // 4 
//     // 5
//     // 6
//     int i;
//     for(i = 1 ; i <= 5; i = i + 1 ){
//         cout<< "varun jain "<<i <<endl;

//     }
//     cout<<i<<endl;
//     return 0;

// }

// // 

// // reves loop


// #include<bits/stdc++.h>
// using namespace std;
// int main (){
//     // i = 1
//     // 2
//     //3
//     // 4 
//     // 5
//     // 6
//     int i;
//     for(i = 5 ; i > 0; i = i - 1 ){
//         cout<< "varun jain "<<i <<endl;

//     }
//     cout<<i<<endl;
//     return 0;

// }



// // while loop

// #include<bits/stdc++.h>
// using namespace std;
 
// int main (){
//     int i = 1; 
//     while(i<=5){
//         cout<< "varun" << i << endl;
//         i = i+1;
//     }
//     return 0;

// }

// // do while

// #include<bits/stdc++.h>
// using namespace std;
 
// int main (){
    
//     int i= 2;
//     do {
//         cout<<"varun "<< i << endl;
//         i = i+1;
//     }while(i<=1);
//     cout<<i<<endl;
//     return 0;

// }

// even number

// #include <iostream>
// using namespace std;

// int main(){

//     int n ;

//     cout<<"enter the number: "<<endl;
//     cin >> n;
//      if(n % 2 == 0 ){
//         cout<<"the number is even"<<endl;
//      }
//      else {
//         cout<< " the number is not even";
//      }
// return 0;
// }

// sum of even number

// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;
//     int sum = 0;

//     for( int i = 2; i<=n ; i +=  2){
//         sum += i;
//     }
//      cout<<sum;

// return 0;

// }

// the number is prieme or not
 
#include <iostream>
using namespace std;

int main(){

    int n ;
     int i = 2;

     cin>> n ;

     while(i<n){

        if(n%i==0){
                    cout<<"not prime for"<< i << endl;
        }
        else{
            cout<<"prime for"<<i<<endl;
        }
        i += 1 ;

     }
     return 0;
}


