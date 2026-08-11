// basic of that function

#include<iostream>
using namespace std;


//this was not parametereize funtion


void printName() {
    cout << "hey varun";

}
int main(){
    printName();
    return 0;
}
 
// this was  parametereize funtion


void printName(string name) {
    cout << "hey " << name <<endl;

}
int main(){
    string name;
    cin >> name;
    printName(name);

    string name2;
    cin >> name2;
    printName(name2);
    return 0;
}

//take two number and print sun


#include<iostream>
using namespace std;


int sum(int num1, int num2){
    int num3 = num1 + num2;
    return num3 ;
}

int main(){
    int num1,num2;
    cin >> num1 >> num2;

    int res = sum(num1,num2);
    cout<<res;
    // int num3 = num1 + num2;
    // cout << num3;
    return 0;

}


// pass by value


void dosomething(int num){
    cout<< num <<endl;
    num += 5;
    cout<< num <<endl;
    num += 5 ;
    cout<< num <<endl;
}
int main(){
    int num = 10 ;
    dosomething(num);
    cout<< num << endl;
    return 0 ;
}

// pass by refences 

void something(int &num){       //  & that and add in variable which use its origanal value
    cout<< num <<endl;
    num += 5;
    cout<< num <<endl;
    num += 5 ;
    cout<< num <<endl;
}
int main(){
    int num = 10 ;
    something(num);
    cout<< num << endl;
    return 0 ;
}


void dothing(string & s){
    s[0] = 'v';
    cout<< s<<endl;

}
int main(){
    string s = "raj";
    dothing(s);
    cout<<s<< endl;
    return 0 ;

}

// arry 

// void done(int arr[], int n){
//     arr[0] += 100;
//     cout<< "vale inside funtion ;"<<arr[0]<<endl;

// }
// int main(){               // arry is already use original value not the copy not need to & use
//     int n =5;
//     int arr[n];
//     for(int i = 0; i<n;  i= i+1){
//         cin >> arr[i];
//     }

//     done(arr,n);
//     cout<<"vale inside int main: "<< arr[0] << endl;
//     return 0 ;

// }