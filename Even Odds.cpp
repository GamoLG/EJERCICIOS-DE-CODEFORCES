#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main()
{
	long long n,k, impares,r;
	cin>>n>>k;
	impares=(n+1)/2;
	if(k<=impares)
	{
		r=2*k-1;
	}
	else
	{
		r=2*(k-impares);
	
	}
	cout<<r;
	return 0;
}