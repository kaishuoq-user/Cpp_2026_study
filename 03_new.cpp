#include <iostream>

using namespace std;

//new的基本语法
int* func()
{
    int* p = new int(20);
    return p;
}

int* func2()
{
    int* arr = new int[10];
    for(int i = 0;i < 10;i++)
    {
        arr[i] = i + 100;
    }

    for(int i = 0;i < 10;i++)
    {
        cout << arr[i] << endl;
    }

    delete [] arr;//释放数组内存
}

int main()
{
    int* p = func();
    cout << *p << endl;
    delete p;//释放内存

    func2();

    return 0;
}