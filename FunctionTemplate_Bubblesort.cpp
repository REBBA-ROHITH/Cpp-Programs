// Bubble sort using function template:
#include<iostream>
using namespace std;
// Using Function Template 
template<typename T>
void sort(T a[], int n)
{
	T temp;
	int i,j;
	for(i=0; i<n-1; i++){
		for(j=0; j<n-1-i; j++){
			if(a[j] > a[j+1]){
				temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}
	}
}

 //Function Template to Print Array

template<typename T>
void print(T a[], int n)
{
	int i,j;
	for(i=0; i<n; i++){
		cout<<a[i]<<" "<<endl;
	}
}

int main()
{
	int a[5] = {9, 4, 3, 8, 2};
	char c[5] = {'Z', 'E', 'M', 'D', 'C'};
	float f[5] = {2.4, 10.5, 6.2, 4.3, 12.8};
	sort(a,5);
	//Sort and Print Integer Array
	cout<< "Sort integers:"<<endl;
	print(a,5);
	//Sort and Print Character Array
	sort(c,5);
	cout<< "Sort Char letters:"<<endl;
	print(c,5);
	 //Sort and Print Float Array
	sort(f,5);
	cout<< "Sort Float Values:"<<endl;
	print(f,5);
}

