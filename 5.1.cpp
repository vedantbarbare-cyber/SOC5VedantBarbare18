#include <iostream>
using namespace std;
template<class T>
T Maxvalue(T a,T b)
{
	return (a>b) ? a:b;
}

template<class T>
T Minvalue(T a,T b)
{
	return (a<b) ? a:b;
}

template<class T>
void swapvalues(T &a,T &b)
{
	T temp =a;
	a=b;
	b=temp;
}


int main()
{
	int x=15,y=25;
	cout<<"Before swap: x="<<x<<" ,y="<<y<<endl;
	cout<<"Maximum: "<<Maxvalue(x,y)<<endl;
	cout<<"Minimum: "<<Minvalue(x,y)<<endl;
	swapvalues(x,y);
	cout<<"After swap: x="<<x<<" ,y="<<y<<endl;

	float p=12.3,q=25.3;
	cout<<"\n Before swap:p= "<<p<<" q= "<<q<<endl;
	cout<<"Maximum: "<<Maxvalue(p,q)<<endl;
	cout<<"Minimum: "<<Minvalue(p,q)<<endl;
	swapvalues(p,q);
	return 0;
}
