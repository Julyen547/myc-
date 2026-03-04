#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<int> ints {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    // for(int i = 0, i < size(ints); i++)
    //     cout << ints[i]<< " ";
    // ints.puch_back(6);
    // cout >> endl;
    // for (int i = 0; i < size(ints) i++)
    //     cout << ints[i]<< " ";
    // ints.pop_back();
    // for (int i = 0; i < size(ints); i++)
    //     cout << ints[i]<< " ";

    // for (int i = 0; i < 1000; i++)
    //     ints.push_back(i)


    // for (int i = 0; i < 1000; i++){  
    //     ints.push_back(4);                           
    //     cout << ints.capacity()<<" "<< ints.size()<< endl;      
    // }   


    for (int i = 0; i < size(ints); i++){
        cout << ints[i]<< " ";
    }

    cout << endl;
    for (int x : ints){
        cout << x<< " ";
    }

    return 0;
}