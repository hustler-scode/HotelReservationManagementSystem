#include<iostream>
using namespace std;

int main(){
 char startvalue;
 char choiceagain;
 float onlineshopping(void);
 string custName;
 string pass;
 cout<<"Please enter your Name: ";
 cin>>custName;
 cout<<"Please enter your password: ";
 cin>>pass;
 cout<<"\n Hello "<<custName<<" welcome to Mititi's online shopping ;)"<<endl;
 startlevel:
 cout<<"\n Enter s to start shopping"<<endl;
 start:
 cin>>startvalue;

 if(startvalue=='s' || startvalue=='S'){
      float totalamount=onlineshopping();
      cout<<"total bill amount is "<<totalamount<<endl;
      shopagain:
      cout<<"do you want to shop again?,y or n"<<endl;
      cin>>choiceagain;
      if (choiceagain=='y'|| choiceagain=='Y'){
      goto startlevel;
      }
      else if(choiceagain=='n'|| choiceagain=='N'){
          cout<<"thanks for shopping"<<endl;
      }
      else{
        cout<<"you have entered a wrong option"<<endl;
        goto shopagain;
        }
      }
     else{
    cout<<"you have entered a wrong option"<<endl;
    goto startlevel;

 }
 }
 float onlineshopping(){
     char choice;
     char item;
     int quantity;
     float billamount=0;
     itemlevel:
    cout<<"welcome to online shopping"<<endl;
    cout<<"please follow the instructions"<<endl;
    cout<<"1. enter m to order mobilephone"<<endl;
    cout<<"2. enter l to order laptop"<<endl;
    cout<<"3. enter d to order desktop"<<endl;
    cout<<"4. enter a to order airpod"<<endl;
    cout<<"5. enter h to order headset"<<endl;
    cout<<"enter your choice"<<endl;
    cin>>choice;


 if(choice=='m' || choice=='M'){
        mobilelevel:
    cout<<"mobile details"<<endl;
    cout<<"1.apple => price : 50000"<<endl;
    cout<<"2.samsung => price : 40000"<<endl;
    cout<<"3.tecno => price : 10000"<<endl;
    cout<<"4.itel => price : 5000"<<endl;
    cin>>item;
    if (item=='1'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*50000;

    }
    else if(item=='2'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*40000;
    }
    else if(item=='3'){
            cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*10000;
    }
     else if(item=='4'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*5000;
    }
    else{
        cout<<"you have entered a wrong option"<<endl;
         goto mobilelevel;
    }
 }
 else if(choice=='l' || choice=='L'){
        laptoplevel:
    cout<<"laptop details"<<endl;
    cout<<"1.apple => price : 500000"<<endl;
    cout<<"2.hp => price : 400000"<<endl;
    cout<<"3.dell => price : 100000"<<endl;
    cout<<"4.acer => price : 600000"<<endl;
    cin>>item;
    if (item=='1'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*500000;
    }
    else if(item=='2'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*400000;
    }
    else if(item=='3'){
            cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*100000;
    }
     else if(item=='4'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*600000;
    }
    else{
        cout<<"you have entered a wrong option"<<endl;
         goto laptoplevel;
    }
}

 else if(choice=='d' || choice=='D'){
    desktoplevel:
    cout<<"desktop details"<<endl;
    cout<<"1.apple => price : 55000"<<endl;
    cout<<"2.hp => price : 45000"<<endl;
    cout<<"3.dell => price : 30000"<<endl;
    cout<<"4.acer => price : 60000"<<endl;
    cin>>item;
    if (item=='1'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*55000;
    }
    else if(item=='2'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*45000;
    }
    else if(item=='3'){
            cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*30000;
    }
     else if(item=='4'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*60000;
    }
    else{
        cout<<"you have entered a wrong option"<<endl;
         goto desktoplevel;
    }
}
else if(choice=='a' || choice=='A'){
    airpodlevel:
    cout<<"airpod details"<<endl;
    cout<<"1.apple => price : 500"<<endl;
    cout<<"2.JBL => price : 4000"<<endl;
    cout<<"3.sony => price : 3000"<<endl;
    cout<<"4.beats => price : 2000"<<endl;
    cin>>item;
    if (item=='1'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*500;
    }
    else if(item=='2'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*4000;
    }
    else if(item=='3'){
            cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*3000;
    }
     else if(item=='4'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*2000;
    }
    else{
        cout<<"you have entered a wrong option"<<endl;
         goto airpodlevel;
    }
}
else if(choice=='h' || choice=='H'){
    headsetlevel:
    cout<<"headset details"<<endl;
    cout<<"1.apple => price : 5000"<<endl;
    cout<<"2.JBL => price : 1000"<<endl;
    cout<<"3.sony => price : 1500"<<endl;
    cout<<"4.beats => price : 800"<<endl;
    cin>>item;
    if (item=='1'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount= billamount+quantity*5000;
    }
    else if(item=='2'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*1000;
    }
    else if(item=='3'){
            cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*1500;
    }
     else if(item=='4'){
    cout<<"enter quantity"<<endl;
    cin>>quantity;
        billamount=billamount+quantity*800;
    }
    else{
        cout<<"you have entered a wrong option"<<endl;
         goto headsetlevel;
    }
}
else{
    cout<<"you have entered a wrong option"<<endl;
         goto itemlevel;
}
return billamount;
    }
