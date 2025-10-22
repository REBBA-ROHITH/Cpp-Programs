#include<iostream>
using namespace std;
// Using Class Template
template<class T1, class T2, class T3>
class sample
{
	private:
		T1 x;
		T2 y;
		T3 z;
		public:
			// Function to read input
			void get()
			{
				cin>>x>>y>>z;
			}
			// Function to display
			void show()
			{
		cout<<"X= "<<x<<" "<<"Y= "<<y<<" "<<"Z= "<<z<<" "<<endl;
			}
};
int main()
{
	// Integer and Float and string
	sample <int,float,string> s1;
	cout<<"Enter int,Float,string values:";
	s1.get();
	s1.show();
	// Character and integer and float
	sample <char,int,float> s2;
	cout<<"Enter char,int,float values:";
	s2.get();
	s2.show();
	// String and character and integer
	sample <string,char,int> s3;
	cout<<"Enter string,char,int values:";
	s3.get();
	s3.show();
}

