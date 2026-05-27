#include <iostream>

using namespace std;

int main()
{
    int a = 20;
    int b = 10;
    (a > b ? a : b) = 100;//相较于C语言，C++可以赋值
    cout <<"a = "<< a << endl;
    cout <<"b = "<< b << endl;

    return 0;
}