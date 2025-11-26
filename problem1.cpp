#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main() {
    ifstream file("input.txt");
    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }
    int sum = 0, x;
    while (file >> x) {
        sum += x;
    }
    file.close();
    cout << sum << endl;

}