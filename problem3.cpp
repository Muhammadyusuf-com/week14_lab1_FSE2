#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main() {
    ifstream file("numbers.txt");
    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }
    int max = INT_MIN, x;
    while (file >> x) {
        if (x > max) max = x;
    }
    file.close();
    cout << max << endl;

}