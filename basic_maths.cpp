#include<bits/stdc++.h>
using namespace std ;
 
// int main(){                      // reverse number problem
//     int n ;
//     cin >> n ;
//     int rev_number = 0 ;
//     while(n>0) {

//          int last_digit = n%10 ;

//          rev_number = (rev_number  * 10) + last_digit ;

//          n = n/10 ;
         

//     }
//     cout<< rev_number;
// }




// int main(){                      //plindrome number problem
//     int n ;
//     cout << "enter the number : " ;
//     cin >> n ;
//     int rev_number = 0 ;
//     int dublicate = n ;
//     while(n>0) {

//          int last_digit = n%10 ;

//          rev_number = (rev_number  * 10) + last_digit ;

//          n = n/10 ;
         

//     }
//     if(rev_number == dublicate){
//         cout<<"true";

//     }
//     else{
//     cout<< "false";}
// }







// int main(){                      //aramsteong number problem
//     int n ;
//     cout << "enter the number : " ;
//     cin >> n ;
//     int sum = 0 ;

//     int  dupli = n ;

   
//     while(n>0) {

//          int last_digit = n%10 ;


//          sum = sum +(last_digit*last_digit*last_digit);

//          n = n/10 ;

//     }
//     if(sum == dupli){
//         cout << " true";
//     }
//     else{
//         cout << "false";
//     }
// }

// int main(){                      //prit all the diviser

//     int n ;
//     cout << "enter the number : " ;
//     cin >> n ;

//     for(int i = 1 ;i <= n ; i++){
//         if (n % i == 0){
//             cout << i << " ";
//         }
//     }
   

// }



int main(){                      //prit all the diviser
    
    int n ;
    cout << "enter the number : " ;
    cin >> n ;
    int count = 0;

    for(int i = 1 ;i <= n ; i++){
        if (n % i == 0){
           count++;
        }

    }
    if (count == 2){
        cout << " prime" ;

    }
    else {
        cout<< "not prime";
    }
   

}