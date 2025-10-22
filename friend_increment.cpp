#include<iostream>
using namespace std;
class preincrement
{
  public:
  int x;
  void get()
  {
  	x=30;
   }
   void display()
   {
   	cout<<"x= "<<x<<endl;
	}
	friend void operator ++(preincrement &p);	
};
void operator ++(preincrement &p)
{
	p.x=++p.x;
}
int main()
{
	preincrement p;
	p.get();
	++p;
	p.display();
}
