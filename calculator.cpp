#include<bits/stdc++.h>
using namespace std;
 
int main(){
     int a,b;
     char z;

     cout<<"enter the number: ";
     cin >> a ;

     cout<<"enter the opreation (+ , - , *, /) =  ";
     cin>> z;

     cout<< "enter the number: ";
     cin  >>b;

      if (z == '+'){
        cout<<" sum = " << a +b ;
      }
        else if( z == '-' ){
            cout <<" sub = "<< a-b ;

        }
        else if (z == '*'){
            cout<<" mult = " << a*b;

        }
        else if (z =='/'){
            if (b!=0){
                cout<<"div = "<<a/b;
             
            }else{
                cout<<"not define: "<<endl;
            }

        }
    
        return 0 ;

}


// using switch or break;

#include<bits/stdc++.h>
using namespace std;
 int main(){
    int a, b;
    char z ;
     cout<< "enter the number: ";
     cin>> a;
      cout<<" enter the opration : ";
      cin >>z;
      cout<<" enter the number : ";
      cin >>b;
      switch(z){
        case '+' :
        cout << "sun = " << a+b;
        break;

        case'-':
        cout <<" sub = "<< a-b;

        case '*':
        cout << " mul = " << a*b;

        case '/':
    if(b!=0){
        cout<< "div = " << a/b ;
        }
        else{
        cout<<"not define";
        }
      }

 }