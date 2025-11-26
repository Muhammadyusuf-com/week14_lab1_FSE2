#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main() {
    ifstream file("text.txt");
    if (!file){cout<<"Error opening file"<<endl;return 1;}
    int count_line = 0;
    while (!file.eof()) {
        string line;
        getline(file, line);
        count_line++;
    }
    file.close();
    cout <<"The number of lines: " <<count_line << endl;
}