// grade of a class according to marks

#include <iostream>
using namespace std;
 int main(){
    int marks;
    cin>> marks;
    if(marks < 25){
        cout<<"F";
    }
    if(marks >= 25 && marks <=44){
             cout<<"E";
   
    }
    if (marks >=45 && marks <49){
        cout<<"D";

    }   
    if(marks >=50 && marks <=59){
        cout<<"C";

    }   
    if (marks >=60 && marks <=79){
        cout<<"B";

    }
    if (marks >= 80 && marks <=100){
        cout<<"A";
    }
    return 0;

    
 }



//  trim the code

#include <iostream>
using namespace std;
 int main(){
    int marks;
    cin>> marks;
    if(marks < 25){
        cout<<"F";
    }
     else if( marks <=44){
             cout<<"E";
   
    }
     else if ( marks <49){
        cout<<"D";

    }   
     else if(marks <=59){
        cout<<"C";

    }   
     else if ( marks <=79){
        cout<<"B";

    }
    else if ( marks <=100){
        cout<<"A";
    }
    return 0;

    
 }



// take the age form the user and  then decide to accordingly for job
  #include <iostream>
  using namespace std;
  int main (){
    int age;
    cin>> age;
    if (age < 18){
        cout<<"not eligible for job ";
    }
    else if ( age <=54){
        cout<<"eligible for job";
    }
    else if (age <=57){
        cout<<"eligible for job but retirement soon.";

    }else {
        cout<<" retirement time";
    }
    return 0 ;

  }