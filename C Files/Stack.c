#include<stdio.h>
#include<stdlib.h>

#define max 10
int st[max],item,top=-1;

void push()
{
	if(top>=max-1)
	{
		printf("\nStack Overflow.\n");
		system("exit");
		system("cls");
	}
	top++;
	st[top]=item;
	printf("\n%d is Pushed.\n",item);
}

void pop()
{
	if(top==-1)
	{
		printf("\nStack Underflow.\n");
		system("exit");
		system("cls");
	}
	item=st[top];
	top--;
	printf("\n%d is Poped.\n",item);
}

void traverse()
{
	if(top==-1)
	{
		printf("\nStack is Empty.\n");
		system("exit");
		system("cls");		
	}
	else
	{
		printf("\nTraversing of Elements : \n");
		while(top>=0)
		{
			printf("\n%d\n",st[top]);
			top--;
		}
	}
}

main()
{
	int ch;
	char ch1;	
	system("cls");
	do
	{
		printf("\nChoices ----------------------->\n");
		printf("\n1.push()\n2.pop()\n3.traverse()\n");
		printf("\nEnter Your Choice : ");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
					printf("\nEnter item to be Pushed : ");
					scanf("%d",&item);
					push();
				break;
			case 2:
					pop();
				break;
			case 3:
					traverse();
		}
		printf("\nDo you want to Continue (Y/N) : ");
		ch1=getche();
		printf("\n");
	}while(ch1=='Y' || ch1=='y');
}
