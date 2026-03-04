#include <iostream>
using namespace std;

int x = 5;
int main() {
    int y = 10;
    int * px = new int(10);
    delete px;
    px = nullptr;
    if (px != nullptr)
        cout << y << " " <<*px;

    return 0;
}

#include <iostream>
using namespace std;

int x = 5;
int main() {
    /*int y = 10;
    int* px = new int(10);
    delete px;
    px = nullptr;
    if (px != nullptr)
        cout << y << " " << *px;*/

   

    void* n;
    int* px = new int(10);
    int* arr = new int(10);
    for (int i = 0; i < 9; i++)
        arr[i] = i;
    int m = *(arr + 3);
    cout << m;

    for (int i = 0; i<9; i++){
        cout << arr[i]

    return 0;
   