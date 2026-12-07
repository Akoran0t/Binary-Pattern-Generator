#include <iostream>
#include <cstddef> 

using namespace std;

int main()
{
    int byte[] = {128,64,32,16,8,4,2,1};
    int num[3] = {20,54,119};

    size_t length = sizeof(byte) / sizeof(byte[0]);

    for(int i = 0; i <= 2; i++)
    {
        for(int j = 0; j < length; j++)
        {
            if(num[i] < byte[j] or num[i] == 0)
            {
                cout << "0";
            }
            else if(num[i] >= byte[j])
            {
                num[i] -= byte[j];
                cout << "1";
            }
        }
        cout << '\n';
    }
    return 0;

}
