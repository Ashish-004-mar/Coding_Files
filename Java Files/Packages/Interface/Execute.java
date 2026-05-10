import java.util.*;

interface Shape
{
	public void getArea();
	public void getPerimeter();
}

class Rectangle implements Shape
{
	double length,breadth;
	Rectangle(double len1,double br1)
	{
		length=len1;
		breadth=br1;
	}
	public void getArea()
	{
		System.out.println("Area of rectangle is : "+(length*breadth));
	}
	public void getPerimeter()
	{
		System.out.println("Perimeter of rectangle is : "+(2*(length+breadth)));
	}
}

class Circle implements Shape
{
	double radius;
	static double pie=3.14;
	Circle(double r)
	{
		radius=r;
	}
	public void getArea()
	{
		System.out.println("Area of Circle is : "+(pie*radius*radius));
	}
	public void getPerimeter()
	{
		System.out.println("Circumference of Circle is : "+(2*pie*radius));
	}
}

class Triangle implements Shape
{
	double length,base,height;
	Triangle(double l,double b,double h)
	{
		length=l;
		base=b;
		height=h;
	}
	public void getArea()
	{
		System.out.println("Area of Triangle is : "+((base*height)/2));
	}
	public void getPerimeter()
	{
		System.out.println("Perimeter of Triangle is : "+(length+base+height));
	}
}

class Execute
{
	public static void main(String[] args) 
	{
		Scanner s1=new Scanner(System.in);
		double l,b,ra,s,ba,h;
		
		System.out.print("Enter the Length and Breadth of Rectangle : ");
		l=s1.nextDouble();
		b=s1.nextDouble();
		Rectangle r1=new Rectangle(l,b);
		r1.getArea();
		r1.getPerimeter();


		System.out.print("\nEnter the Radius of Circle : ");
		ra=s1.nextDouble();
		Circle c1=new Circle(ra);
		c1.getArea();
		c1.getPerimeter();


		System.out.print("\nEnter the 1st side of Triangle : ");
		s=s1.nextDouble();
		System.out.print("Enter the 2nd side(Base) of Triangle : ");
		ba=s1.nextDouble();
		System.out.print("Enter the 3rd side(Height) of Triangle : ");
		h=s1.nextDouble();
		Triangle t1=new Triangle(s,ba,h);
		t1.getArea();
		t1.getPerimeter();
	}
}