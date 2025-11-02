    #include<iostream>
	#include<cmath>
	using namespace std;
	int main ()
	{
		float x,y;
		cout<<"Calculator"<<endl;
	    cout<<"Please enter your 1st number"<<" "<<endl;
	    cin>>x;
	    cout<<"Please enter your 2nd number"<<" "<<endl;
	    cin>>y;
	    cout<<"Please choose operation"<< endl<<"press 1 to add "<<endl<<"press 2 to subtract"<<endl
	    <<"press 3 to multiply"<<endl<<"press 4 to divide"<<endl<<"press 5 for modulas"<<endl<<"press 6 for percentage"
	    <<endl<<"press 7 for power"<<endl;
		int num;
		float  result;
		cin>>num;
		if(num==1){
		result=x+y;
		cout<<"Result of "<< x<< " and " << y <<" addition is "<< result;}
		if(num==2){
		result=x-y;
		cout<<"Result of "<< x<< " and " << y <<" subtraction is "<< result;}
		if(num==3){
		result=x*y;
		cout<<"Result of "<< x<< " and " << y <<" multiplication is "<< result;}
		if(num==4){
			if (y==0){
				cout<<"error can't divide by zero";
				return 0;
			}
	   	result=x/y;
		cout<<"Result of "<< x<< " and " << y <<" division is "<< result;}
		if(num==5){
		result=fmod(x,y);
		cout<<"Result of "<< x<< " and " << y <<" modulus is "<< result;}
		if(num==6){
		result=(x/y)*100;
		cout<<"Result of "<< x<< " and " << y <<" percentage is "<< result;}
		if(num==7){
		result=pow(x,y);
		cout<<"Result of "<< x<< " raised to power " << y <<"  is "<< result;}
		
	
	return 0;		
	}
		
		
