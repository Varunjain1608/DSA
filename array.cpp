
// 1 D Array 

#include <bits/stdc++.h>
using namespace std;
 int main(){
    int arr[5];

    cin>>arr[0]>>arr[1] >> arr[2] >> arr[3] >>arr[4];
    cout<< arr[3];
    return 0;

 }


//  2 D Array

#include <bits/stdc++.h>
using namespace std;

int main (){
    int arr [3][5];
    arr[1][3] = 78;
    cout<< arr[1][3];
    return 0;

}



// string

#include <bits/stdc++.h>
using namespace std;

int main (){
    string s = "varun";
    int len = s.size();
    cout<<s[len -1];
    cout<<s[2];
    s[len-1 ] = 'z';
    return 0;

}
