#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main() {
    int count = 0;
    int x;
    ifstream file("a.txt");
    if (!file) {
        cout << "File not found" << endl;
        return 1;
    }
    while (file >> x){count++;}
    file.close();
    ifstream file2("b.txt");
    if (!file2) {cout << "File not found" << endl;return 1;}
    while (file2 >> x){count++;}
    file2.close();
    cout << count << endl;


}