#include<iostream>
using namespace std;

int main(){

    int n;

    cout << "enter array size" << endl;
    cin >> n;

    int a[n];

    for(int i=0;i<n;i++){

        cout << "arr [" << i <<"] :";
        cin >> a[i];
    }

    cout << "even elements are" << endl;

    for(int j=0;j<n;j++){

        if(a[j] %2 ==0){

            cout << a[j] << "";
        }
    }
    
    


    return 0;
}



