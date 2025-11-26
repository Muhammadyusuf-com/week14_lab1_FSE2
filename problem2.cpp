#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;
int main() {
    ofstream file("message.txt");
    string message;
    cout << "Enter the message"<< endl;
    getline(cin, message);
    file << message;
    file.close();

}