#include<iostream>
using namespace std;


int main(){

    int n,j;

    cout << "enter starting year" << endl;
    cin >> n;

    cout << "enter ending year" << endl;
    cin >> j;

    int leap[50];
    int k=0;

    for(int y=n;y<j;y++){
         if ((y % 400 == 0) || (y % 4 == 0 && y != 100))
        {

            leap[k] = y;

            k++;
        }
    }

    cout << ""
    





    return 0;
}

