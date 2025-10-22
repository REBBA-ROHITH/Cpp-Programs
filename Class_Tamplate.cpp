#include<iostream>
using namespace std;
// Using Class Template
template<class T>
class sample
{
	private:
		T n;
		public:
			void get()
			{
				cout<<"Enter n value: "<<endl;
				cin>>n;
			}
			void show()
			{
				cout<<"n= "<<n<<endl;
			}
};
int main()
{
	// Integer value
	sample <int>s1;
	s1.get();
	s1.show();
	// Character
	sample <char>s2;
	s2.get();
	s2.show();
	// Float value
	sample <float>s3;
	s3.get();
	s3.show();
}

