#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
	long long a,b,n;
	cin>>a>>b>>n;
	cin.ignore();
	long long la, lb;
	la=(a+n-1)/n;
	lb=(b+n-1)/n;
	long long x=la*lb;
	cout<<x;
	
	return 0;
}