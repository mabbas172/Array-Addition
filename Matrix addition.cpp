#include<iostream>
using namespace std;
int main()
{
	float A[3][2];
	float value=0.1;
	
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<2;j++)
		{
			A[i][j]=value;
			value+=0.1;
		}
	}
	cout << "Matrix after increasing each value by 0.1:" << endl;
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<2;j++)
		{
			cout<<A[i][j]<<"  ";
		}
	cout<<endl;	
	
}
}