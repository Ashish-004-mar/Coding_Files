#include<iostream>
using namespace std;		//FILE HANDLING
#include<fstream>

main()
{
	ifstream fin("C++ Overview.txt",ios::in);
	char c;
	while(fin)
	{
		fin.get(c);
		cout<<c;
	}
	fin.close();
	return(0);
}
