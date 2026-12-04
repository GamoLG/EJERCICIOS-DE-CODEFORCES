#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	//matriz 5x5
	int x,r;
	for(int i=0;i<5;i++)
	{
		for(int j=0;j<5;j++)
		{
			if(x==1)
			{
				r=abs(i-2)+abs(j-2);
			}
		}
	}
	cout<<r;
	
	return 0;
}