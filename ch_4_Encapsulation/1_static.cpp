#include<iostream>
using namespace std;

class Bank{

private:
    int Balance;

public:


    void setBankBalance(int bankBalance){
        this->Balance = Balance;
    }

    
    void getBankBalance(){
        cout << " Bank Balance: " << bankBalance << endl;
        cout << " Bank Bakance: " << 5000 << endl;
    }

};

int main(){

    Bank b1;

    b1.setBankBalance(10000);   
    b1.getBankBalance();       

    return 0;
}