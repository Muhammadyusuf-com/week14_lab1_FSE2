#include <iostream>
#include <string>
#include <fstream>
using namespace std;
int main() {
    string filename;
    cout << "Enter the filename:  ";
    cin >> filename;
    ifstream file(filename);
    if (!file) {cout<<"Error opening file"<<endl;return 1;}
    string line;
    int count = 0;
    while (!file.eof()) {
        getline(file , line);
        count += line.length();

    }
    cout << "Total number of characters: " << count << endl;
    file.close();
}