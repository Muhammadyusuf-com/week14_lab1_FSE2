#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main() {
    ofstream file("count.txt");
    cout << "Enter the number: " << endl;
    int num;
    cin >> num;
    for (int i = 1; i <= num; i++) {
        file << i << " ";
    }
    file.close();
    return 0;
}