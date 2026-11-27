#include <iostream>
using namespace std;
class Calculator
{
	private:
	int num;
	public:
	float mul(float l,float b)
	{
		return l*b;
	}
	float mul(float r)
	{
		return 3.14*r*r;;
	}
};
int main()
{
	Calculator cal;
	cout<<"The Area is: "<<cal.mul(5,5)<<endl;
	cout<<"The 2nd Area is: "<<cal.mul(5)<<endl;
	return 0;
}
