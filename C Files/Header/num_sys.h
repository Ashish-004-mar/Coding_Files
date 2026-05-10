int palin(int num)
{
	int r,temp=0,n;
	
	while(num!=0)
	{
		r=num%10;
		temp=temp*10+r;
		num=num/10;
	}

	return temp;
	
}

int rev(int num)
{
	int r,temp=0,n;
	
	while(num!=0)
	{
		r=num%10;
		temp=temp*10+r;
		num=num/10;
	}

	return temp;
	
}

int arm(int num)
{
		int r,temp=0,i;
	while(num!=0)
	{
		r=num%10;
		temp=temp+(r*r*r);	
		num=num/10;
	}
	return temp;	
}
