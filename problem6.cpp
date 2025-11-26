#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main() {
    ifstream f1("source.txt");
    ofstream f2("copy.txt");
    if (!f1) {
        cout << "Error opening file";
        return 1;
    }
    while (!f1.eof()) {
        string line;
        getline(f1, line);
        f2 << line << endl;
    }
}