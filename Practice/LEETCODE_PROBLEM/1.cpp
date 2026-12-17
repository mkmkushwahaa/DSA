#include <iostream>
using namespace std;
int main()
{
    int nums[] = {2, 7, 11, 15};

    int target = 9;

    // output = 0 ,1
    //int arr[2] = {};

    //    for (int  i = 0; i < 4; i++)
    //    {
    //     cout<<nums[i] <<endl;
    //    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = i+1; i < 4; i++)
        {
            if (nums[i] + nums[j] == target)
            {
                cout << "["<< i <<","<< j<< "]"<<endl;
            }
        }
    }

    return 0;
}