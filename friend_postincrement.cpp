#include<iostream>
using namespace std;
class postincrement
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
	friend void operator ++(postincrement &p);	
};
void operator ++(postincrement &p)
{
	p.x=p.x++;
	
}
int main()
{
	postincrement p;
	p.get();
	++p;
	p.display();
}
