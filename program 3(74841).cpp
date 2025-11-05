#include<iostream>
using namespace std;
int main()
{
	int num;
	cout<<"enter a number";
	cin>>num;
	double factorial =1;
	for(int i=1; i<=num;++i)
	{
		factorial*= 1;
	}
	cout<<"factorial of"<<num<<"is"<<factorial<<endl;
	return 0;
}
