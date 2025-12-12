#include<iostream>
using namespace std;

void print()
{
    int a = 7;
    cout << a << endl;
}

void print(const char* b) 
{
    
    cout << b << endl;
}

int main() 
{
    print();
    print("Mehmet Emin");
    return 0;
}
