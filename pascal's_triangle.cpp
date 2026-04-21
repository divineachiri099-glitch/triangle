#include<iostream>
using namespace std;
 int main(){
 	int n;
 	cout<<"Enter the number of rows \n";
 	cin>>n;
 	
 	for (int i=1;i<=n;i++){
 		for (int space = 1;space<=n-i;space++){
 			cout<<" ";
		 }
		 
		 for(int j=1;j<=i;j++){
		 	cout<<" * ";
		 }
	    cout<<"\n";  	
	}
	
	 
return 0;
 	
 }
