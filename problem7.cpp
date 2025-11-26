#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main() {
    ofstream file("log.txt", ios::app);
    cout << "Enter the number: ";
    int n;
    cin >> n;
    file << n << endl;
    file.close();
}