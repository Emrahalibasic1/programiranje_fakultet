#include <iostream>

using namespace std;

int main()
{
    cout << "Zamjena brojeva" << endl;
    int a=5;
    int b=4;
    cout<<a<<b;
    cout<<endl;
    b=a+b;
    a=b-a;
    b=b-a;
    cout<<a<<b;
    return 0;
}
