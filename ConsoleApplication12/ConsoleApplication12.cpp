using namespace std;
#include <iostream>

int main()
{
    int n, i=1;
    cout<< "Please enter the number" << endl;
    cin>> n;
    while (i<=n) 
    {
        if (n%i==0)
        {
            cout<<i<<endl;
        }
        i++;
    }
}

