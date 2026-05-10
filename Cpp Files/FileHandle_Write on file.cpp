#include<iostream>
#include<fstream>				// Write in a File
using namespace std;

main()
{
	char c,fname[10];
	ofstream out;
	cout<<"Enter file name : ";
		cin>>fname;
	out.open(fname);
	cout<<"Enter Contents to store in file (Enter # at end) : \n";
	
	while(c!='#')		// or use (c=getchar()!='#')
	{
		cin>>c;
	}
	out.close();
	return(0);
}
