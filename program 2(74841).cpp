#include<iostream>
using namespace std;
int main()
{
	int choice;
	cout<<"your choice";
	cin>>choice;
	
	do
	{
		cout<<"simple menu"<<endl;
		cout<<"1. option 1"<<endl;
		cout<<"2. option 2"<<endl;
		cout<<"3.exit"<<endl;
		switch(choice)
		{
			case 1:
				cout<<"your chose 1"<<endl;
				break;
				case 2:
					cout<<"your chose 2"<<endl;
					break;
					case 3:
						cout<<"exiting"<<endl;
						break;
						default:
							cout<<"invailed choice"<<endl;
		}
	}
	while(choice !=0);
	return 0;
}
