#include <iostream>
using namespace std;
class BankAccount {
private:
    int balance;
    int accountnumber;
public:
    void setBalance(int b) {
        balance = b;
    }

    void showBalance() {
        cout << "Balance: " << balance << endl;
    }
    void setacount(int acc){
        accountnumber=acc;
    }
    void showacc(){
        cout<<"acount number: "<<accountnumber<<endl;
    }
};
int main() {
    BankAccount acc;
    acc.setBalance(10000);
    acc.showBalance();
    acc.setacount(250532);
    acc.showacc();
    return 0;
}