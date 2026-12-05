#include <iostream>

using namespace std;

int main()
{
    int bit[7] = {64,32,16,8,4,2,1};
    int num[3] = {20,54,119};

    for(int i = 0; i <= 2; i++)
    {
        for(int j = 0; j < 7; j++)
        {
            if(num[i] < bit[j] or num[i] == 0)
            {
                cout << " ";
            }
            else if(num[i] >= bit[j])
            {
                num[i] -= bit[j];
                cout << "#";
            }
        }
        cout << '\n';
    }
    return 0;

}