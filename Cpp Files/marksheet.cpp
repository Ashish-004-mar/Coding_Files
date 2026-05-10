#include<iostream>
#include<stdlib.h>
using namespace std;

main()
{
	char name[100];
	int roll_no,clas,eng,hin,math,sci,Sst,obt_marks;
	float per;
	
	cout<<"Enter Student Name : ";
	cin>>name;
	cout<<"Enter Student Class : ";
	cin>>clas;
	cout<<"Enter Student Roll Number : ";
	cin>>roll_no;
	cout<<"Enter Marks of Following subjects\n";
	cout<<"English\tHindi\tMaths\tScience\tS.st : ";
	cin>>eng>>hin>>math>>sci>>Sst;
	
	obt_marks=eng+hin+math+sci+Sst,
	per=obt_marks/5;
	system("cls");
	
	cout<<"**********----------Marksheet of Student----------**********\n";
	cout<<"+----------------------------------------------------------+\n";
	cout<<"\n|Name			: "<<name<<"			   	  |\n";
	cout<<"\n|Class			: "<<clas<<"				   |\n";
	cout<<"\n|Roll NUmber		: "<<roll_no<<"			   	   |\n";
	cout<<"+----------------------------------------------------------+\n";
	cout<<"\n|Subjects	| Obtained Marks |     Total Marks         |\n";
	cout<<"+----------------------------------------------------------+\n";
	cout<<"\n|English	|	"<<eng<<"	|     500		   |\n";
	cout<<"\n|Hindi		|	"<<hin<<"	|     500		   |\n";
	cout<<"\n|Maths		|	"<<math<<"	|     500		   |\n";
	cout<<"\n|Science	|	"<<sci<<"	|     500		   |\n";
	cout<<"\n|S.st		|	"<<Sst<<"	|     500		   |\n";
	cout<<"+----------------------------------------------------------+\n";
	cout<<"+----------------------------------------------------------+\n";
	cout<<"\n|Percentage	:		"<<per<<"			   |\n";
	cout<<"+----------------------------------------------------------+\n";
	cout<<"***********------------End of Student------------***********";
}
