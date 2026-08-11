

// by whilw loop

// #include <iostream>
// using namespace std;

// int main (){
// int n ;
// cin>>n;
// int i = 1;
// while(i<=n){

//     int j = 1;
//     while(j<=n){

//         cout<< "*" ;
//         j = j +1 ;

//     }
//     cout<<endl;

// i = i +1 ;

// }
// return 0;
// }


// by for loop 
// for that code you use one test case

#include <bits/stdc++.h>
using namespace std;


void print1(int n){                   // for pattern 1  square with number or star
    for(int i = 0; i < n ; i++){
        for(int j = 0; j < n ; j++){
            cout <<"* ";
        
        }
        cout<<endl;

    }
}

void print2(int n){                        // for pattern 2  right angal triangle with star
    for (int i = 0 ; i < n; i++ ){
        for ( int j = 0 ; j <= i ; j++){
            cout<< "* ";
        }
        cout <<endl;

    }
}

void print3 (int n){                         // for pattern 3  right angal triangle with differnt number
    for (int i = 1 ; i <= n; i++ ){
        for (int j = 1 ; j <= i ; j ++){
            cout << j << " ";
        }
        cout<<endl;
    }
}

void print4 (int n){                         // for pattern 4  right angal triangle with same  number
    for (int i = 1 ; i <= n; i++ ){
        for (int j = 1 ; j <= i ; j ++){
            cout << i << " ";
        }
        cout<<endl;
    }
}

void print5 (int n){                         // for pattern 5 inverted right angal triangle with star
    for (int i = 1 ; i <= n; i++ ){
        for (int j = 1 ; j <= n-i+1 ; j++ ){
            cout << "* ";
        }
        cout<<endl;
    }
}
  
void print6(int  n){                  // pattern 6 inverted right angal triangle with number
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= n-i+1 ; j++){
            cout<< j << " ";
        }
        cout<<endl;
    }

}




void print7 (int n){                    // pattern 7  normal pyramid
    for  (int i = 0 ; i < n ; i++){
        // space

        for(int j = 0; j < n-i-1; j++){
            cout<<" ";

        }
        // star

        for (int j = 0 ; j < 2*i +1 ; j++){
            cout<<"*";
        }
        // space

        for (int j = 0 ; j < n-i-1 ; j++){
            cout << " ";
        }
        cout<<endl;



    }
}


void print8 (int n){                    // pattern 8 inverted pyramid
    for  (int i = 0 ; i < n ; i++){
        // space

        for(int j = 0; j < i; j++){
            cout<<" ";

        }
        // star

        for (int j = 0 ; j < 2*(n - i) - 1  ; j++){
            cout<<"*";
        }
        // space

        for (int j = 0 ; j < i ; j++){
            cout << " ";
        }
        cout<<endl;



    }
}
            //  pattern 9 

            //  for tha pattern 9 combine the code of pattern 7 and 8 
            /* int main(){
        int n ;
        cout<<"enter the number : ";
        cin >> n;
        print7(n);
        print8(n);
      
    } 
            */


void print10(int n) {                       // pattern 10
    for (int i = 1 ; i <= 2*n -1 ; i++){
        int stars = i ;
        if(i > n) stars = 2*n - i;
        for(int j = 1; j<= stars ; j++ ){
            cout << "*";

        }
        cout << endl ;
    }
}



void  print11(int n ){                      //   pattern 11
    int start;
    for(int i = 0 ; i < n ; i++){
        if (i%2 == 0) { start = 1;}
        
        else { start = 0;}

        for (int j = 0 ; j <= i ; j++){
            cout<< start << " ";
            start = 1 - start;
            
        }
        cout << endl;
    }
}

void print12(int n){                // pattern 12

    int space = 2*(n-1);
    for (int i = 1 ; i <=n ; i++){
        //number
        for(int j = 1 ; j <=i ; j++){
            cout << j ;  
            
        }
        // space 

        for (int j = 1 ; j <= space ; j++){
            cout<<" ";
        }

        // number
        for(int j = i ; j>=1 ; j--){
            cout << j ;  

    }
    cout<< endl;
    space -= 2;
}
}



void print12_2(int n){                // pattern 12_2 reviese the order of that number
    
    for (int i = 1 ; i <=n ; i++){
        

        for(int j = i ; j>=1 ; j--){
            cout << j ;  

    }
    cout<< endl;
}
}



void print13( int  n){              // pattern 13
    int num = 1;
    for (int i = 1 ; i <=n ; i++){
        for (int j = 1 ; j <= i ; j++){
            cout<< num << " ";
            num = num +1 ;
        }
        cout<< endl;
    }
}


void print14(int n){                       // pateern14
    for (int i = 0; i<n ; i++){
        // i =2 
        for(char ch = 'A'; ch <= 'A'+i ; ch++){
            cout << ch << " ";
        }
        cout << endl ;
    }
}

 void print15(int n){
    for (int i = 0; i < n ; i++){
        for( char ch ='A'; ch <= 'A'+(n-i-1); ch++){
            cout << ch <<" ";

        }
        cout<<endl;
    }
 }

 void print16(int n){    
    for (int i = 0; i < n ; i++){
        char ch = 'A'+ i ;
        for( int j = 0; j <=i ; j++){
            cout << ch <<" ";

        }
        cout<<endl;
    }
 }

 
void print17 (int n){                    // pattern 7  normal pyramid
    for  (int i = 0 ; i < n ; i++){
        // space

        for(int j = 0; j < n-i-1; j++){
            cout<<" ";

        }
        // alphabate
        char ch = 'A';
        int breakpoint = (2*i+1)/2; 
        for(int j =1 ; j <= 2*i +1 ; j++){
            cout << ch ;
            if (j <= breakpoint) ch++;
            else 
            ch--;
        }


        for (int j = 0 ; j < n-i-1 ; j++){
            cout << " ";
        }
        cout<<endl;



    }
}
 

void print18 (int n){
    for (int i = 0 ; i < n ; i++){
        for(char ch = 'E' - i; ch <= 'E'; ch++ ){
            cout << ch << " ";
        }
        cout<<endl;
    }
}

void print19(int n ){
    for(int i = 0 ; i < n ;i ++){
        //star
        for(int j = 1 ; j <= n-i ; j++){
            cout<<"*" ;
        }

        //space
        for(int j = 1; j <= 2*i ; j++){
            cout<<" ";
        }

        // star
        for(int j = 1 ; j <= n-i ; j++){
            cout<<"*" ;
        }
        cout << endl;
    }

    for(int i = 1 ; i <= n ;i ++){
        //star
        for(int j = 1 ; j <= i ; j++){
            cout<<"*" ;
        }

        //space
        for(int j = 1; j <= 2*(n-i) ; j++){
            cout<<" ";
        }

        // star
        for(int j = 1 ; j <= i ; j++){
            cout<<"*" ;
        }
        cout << endl;
    }
}

void print20(int n){
     int space = 2*n -2;
     
     for( int i = 1; i <= 2*n -1 ; i++){
        int stars = i ;
        if ( i > n) stars = 2*n - i;
        //stars

        for(int j = 1; j <= stars; j++){
            cout<<"*";

        }
        //space
        for(int j = 1 ; j <=space ; j++){
            cout<< " ";

        }
        //star
        for(int j = 1; j <=stars; j++){
            cout<< "*";
        }

        cout<<endl;
        if (i < n) space  -= 2 ;
        else space  += 2 ;

     }
}


void print21(int n ){
    for(int i = 0 ; i < n; i++){
        for(int j =0 ; j < n ; j++){
            if (i == 0 || j == 0 || i == n-1 || j == n-1){
                cout <<"*";

            }
            else cout <<" ";
        }
        cout << endl;
    }

}


 int main(){
        int n ; 
        cout<<"enter the number : ";
        cin >> n;
        print21(n);

    }

    // for multipal test case
    //  only int main() conditon will change
    // in this first loop how may time do you whant to rum inner loop

    // int main(){
    //     int t ;
    //     cin >> t;
    //      for (int i = 0; i < t ; i++){
    //         int n;
    //         cin >> n;
    //         print7(n);
    //      }
    // }