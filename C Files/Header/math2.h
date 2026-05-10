// Cube of a Number

int cube(int n)
{
	int res;
	res=n*n*n;
	
	return res;
}

// Square of a Number

int square(int n)
{
	int res;
	res=n*n;
	
	return res;
}

// Square Root of a Number

float squrt(float n)
{
	float i,res;
	for(i=0.01;i*i<n;i=i+0.01)
	res=i;
	
	return res;
}

// Cube Root of a Number

float cubrt(float n)
{
	float i,res;
	for(i=0.01;i*i*i<n;i=i+0.01)
	res=i;
	
	return res;
}
