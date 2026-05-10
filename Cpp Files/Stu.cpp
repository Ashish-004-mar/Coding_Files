#include<iostream>
using namespace std;

class Student
{
	int roll_no,marks;
	float attendance;
	char *name;
	public:
		void setname(char n[100])
		{
			name=n;
		}
		void setinfo(int r, int m)
		{
			roll_no=r;
			marks=m;
		}
		void setAttendance(float at)
		{
			attendance=at;
		}
////////////////////////////////////////////////////////////////////////////////////////////////////////		
		char getname()
		{
			return (*name);
		}
		int getinfo(int roll_no)
		{
			return (marks);
		}
		float getAttendance()
		{
			return (attendance);
		}
		
};

main()
{
	Student s;
	int r,m,res1;
	float at,res2;
	char n[100],*res;
	cout<<"Enter Name of Student : ";
	gets(n);
	s.setname(n);
	
	cout<<"Enter Roll Number of Student : ";
	cin>>r;
	cout<<"Enter Total Marks of Student : ";
	cin>>m;
	s.setinfo(r,m);
	
	cout<<"Enter Attendance of Student : ";
	cin>>at;
	s.setAttendance(at);
	
	*res=s.getname();
	cout<<"Name of Student : "<<*res;
		
	res1=s.getinfo(r);
	cout<<endl<<"Roll number and Total Marks of Student are : "<<r<<" & "<<res1;

	
	res2=s.getAttendance();
	cout<<endl<<"Attendance of Student is : "<<res2;	
}
