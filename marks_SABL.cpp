#include<iostream>
using namespace std;
class student
{
	protected:
		string name;
		int rollno;
		void getst()
		{
			cout<<"Enter name,rollno"<<endl;
			cin>>name>>rollno;
		}
		void showst()
		{
			cout<<"Name= "<<name<<endl;
			cout<<"RollNo= "<<rollno<<endl;
		}
};
class marks: public student
{
	protected:
		int m1,m2,m3,m4,m5;
		void getm()
		{
			getst();
			cout<<"Enter m1,m2,m3,m4,m5 marks"<<endl;
			cin>>m1>>m2>>m3>>m4>>m5;
		}
};
class SABL
{
	protected:
		int act1,act2,act3,act4,act5;
		void getact()
		{
			
			cout<<"Enter act1,act2,act3,act4,act5 marks"<<endl;
			cin>>act1>>act2>>act3>>act4>>act5;
		}
};
class percentage:public marks,public SABL
{
   public:
   float per;
   void showp()
   {
   	getm();
   	getact();
   	per=(float)(m1+m2+m3+m4+m5+act1+act2+act3+act4+act5)/10;
   	showst();
   	cout<<"Percentage= "<<per<<endl;
	}	
};
int main()
{
	percentage p;
	p.showp();
}
