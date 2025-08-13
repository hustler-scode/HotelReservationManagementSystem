// Function to calculate factorial using a recursive function
#include <iostream>
using namespace std;
int  fact(int n);
int main()
{
int f,a;
cout <<"enter a number \n";
cin>>a; //2
f = fact(a);
cout <<"The factorial of a number is "<<f<<endl;
return 0;
}

int fact(int n)
{
if ( n <= 1) //the base case
return 1;
else
return n * fact (n -1);
}
