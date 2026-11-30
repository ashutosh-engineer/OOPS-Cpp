#include<bits/stdc++.h>
using namespace std;
class BankAccount{
private:
    string accountNumber;
    string ownerName;
    double balance;
public:
    BankAccount(string acountNum, string name, double balance): accountNumber(acountNum),
    ownerName(name), balance(balance){
    }
    // Setter 
    void balance_checks(){
        if(balance < 0){
            balance=0;
            cout<<"The balance has Benn Manipulated to 0"<<endl;
        }
    }

    void deposit_money(double amount){
        balance+=amount;
    }

    void withdraw(double amount){
        if(amount > balance){
            cout<<"Not enough amount is there"<<endl;
        }else{
            balance-=amount;
        }
    }
    // Const promise nto to modify the object;
    void display() const {
        cout<<"Your balance is"<<balance;
    }
};

int main(){
    // The difference between stack allocation and heap allocation is
    // In stacks memeoy get the automatic cleanup, object gets destroyed automatically;
    // In heap manual cleanup , as well as using new keywords;

    cout<<"The size of teh class is"<<sizeof(BankAccount);

    BankAccount bank_stack("3445", "Ashutosh", 56789.08);

    BankAccount *bank_heap= new BankAccount("1234", "Ashutosh", 1000);
    delete bank_heap;
    ban_heap = nullptr;
    return 0;
}