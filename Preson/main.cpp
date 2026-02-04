#include <iostream>

using namespace std;
class BankAccount
{
private:
    string accountHolder;
    int balanced;
    int deposite;
    int newBalance;
    int withdrawing;
    int NewBalance;
public:
    BankAccount()
    {}
    BankAccount(string accountHolder,int balanced,int deposite,int withdrawing)
    {
        this->accountHolder=accountHolder;
        this->balanced=balanced;
        this->deposite=deposite;
        this->withdrawing=withdrawing;
    }
    string getAccountHolder()
    {
        return accountHolder;
    }
    int getBalanced()
    {
        return balanced;
    }
    int getDeposite()
    {
        return deposite;
    }
    int getNewBalance()
    {
        return balanced + deposite;
    }
    int getWithDrawing()
    {
        return withdrawing;
    }
    int getNewbalance()
    {
        return (balanced + deposite) - withdrawing;
    }

};
int main()
{
    BankAccount A("Ahmed",1000,500,200);
    cout<<A.getAccountHolder()<<endl;
    cout<<A.getBalanced()<<endl;
    cout<<A.getDeposite()<<endl;
    cout<<A.getNewBalance()<<endl;
    cout<<A.getWithDrawing()<<endl;
    cout<<A.getNewbalance()<<endl;
    return 0;
}
