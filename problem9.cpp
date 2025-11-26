#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main() {
    ifstream file("input.txt");
    ofstream evenfile("even.txt");
    if (!file) {cout << "Error opening file" << endl; return 1;}
    int x;
    while (file >> x) {
        if (x%2 == 0) {
            evenfile << x << " ";
        }
    }
    evenfile.close();
    file.close();
}