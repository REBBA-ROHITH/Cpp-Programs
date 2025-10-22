#include <iostream>
using namespace std;
// Function with default arguments
void printDetails(string name, int age = 18, string country = "India") {
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Country: " << country << endl;
    cout << "-----------------------" << endl;
}

int main() {
    // Calling with all arguments
    printDetails("Alina glory", 29, "USA");

    // Calling with only two arguments (country uses default)
    printDetails("Boby", 27);

    // Calling with only one argument (age and country use defaults)
    printDetails("Michel");

    return 0;
}


