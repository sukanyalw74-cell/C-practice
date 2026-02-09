#include <iostream>
#include <algorithm>
#include <string>
#include <bits/stdc++.h>

using namespace std;

int main(){
  int x=0;double cuba=0;
  while(x!=4)
  {
      cout<<"Bank System Menu:\n1. View Balance\n2. Deposit Money\n3. Withdraw Money\n4. Exit\nEnter your choice: ";
      cin>>x;
      while(x>4||x<1){
        cout<<"Your Choice "<<x<<" Is Not Valid\nPlease Choose an option (1-4): ";
        cin>>x;
      }
      if(x==1){
        cout<<"Your current balance is: $"<<cuba<<endl<<endl;
      }
      else if(x==2){
        double dep=0;
        cout<<" Enter amount to deposit: ";
        cin>>dep;
        while(dep<0){
            cout<<"Your deposetamount "<<dep<<" Is Not valid \nDeposit amount must be positive.\nEnter amount to deposit: ";
            cin>>dep;
        }
        cout<<"$"<<dep<<" deposited successfully."<<endl<<endl;
        cuba+=dep;
      }
      else if(x==3){double wit=0;
        cout<<"Enter amount to withdraw: ";
        cin>>wit;
        while(wit<0){
            cout<<"Your withdrawamount "<<wit<<" Is Not valid \nWithdrawal amount must be positive.\nEnter amount to withdraw: ";
            cin>>wit;
        }
        if(wit>cuba){
            cout<<"Insufficient funds. Withdrawal denied."<<endl<<endl;
            continue;
        }
        cout<<"$"<<wit<<"withdrawn successfully."<<endl<<endl;
        cuba-=wit;
      }
      else if(x==4){
        cout<<"Exiting. Thank you!"<<endl;
      }
  }
return 0;}
