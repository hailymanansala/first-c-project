#include <iostream>
using namespace std;
class wallet{
    private:
    int money;
    public:
    wallet(){
        money = 0;
    }
void addmoney(int amount){
    if(amount > 0){
        money += amount;
        cout<<"YOU ADDED: "<<amount<<endl;
    }
    else{
        cout<<"INVALID AMOUNT";
    }
}
void spendmoney(int amount){
    if(amount > money){
        cout<<"INSUFUCUENT BALANCE";
    }
    else{
        money -= amount;
        cout<<"YOU SPENT";
    }
}
void showbalance(){
 cout<<"YOUR CURRENT BALANCE: "<<money<<endl;
}
};
int main(){
    wallet w;
    int choice, amount;
    do{
        cout<<"\n ===WALLET MENU=== \n";
        cout<<"1. Add money"<<endl;
        cout<<"2. Spend money"<<endl;
        cout<<"3. Show balance"<<endl;
        cout<<"4. exit"<<endl;
        cout<<"Enter choice: ";
        cin>>choice;
        switch(choice){
            case 1: 
            cout<<"Enter amount: ";
            cin>>amount;
            w.addmoney(amount);
            break;
            case 2:
            cout<<"Enter amount: "; 
            cin>>amount;
            w.spendmoney(amount);
            break;
            case 3:
            w.showbalance();
            break;
            case 4:
            cout<<"Bye Bye!";
            break;
            default:
            cout<<"Invalid choice"<<endl;
        }
    }while(choice != 4);
}