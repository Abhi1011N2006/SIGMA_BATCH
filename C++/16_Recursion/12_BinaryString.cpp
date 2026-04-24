#include <iostream>
using namespace std;
void BinaryString(string Bin, int n, int prev)
{
    if (n == 0)
    {
        cout << Bin << endl;
        return ;
    }

    if (prev != 1)
    {
        BinaryString(Bin + '0', n - 1, 0);
        BinaryString(Bin + '1', n - 1, 1);
    }
    else
    {
        BinaryString(Bin + '0', n - 1, 0);
    }
}

int main()
{
     BinaryString("",3,0);
}