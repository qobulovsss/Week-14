#include <iostream>
#include <string>
#include <fstream>
using namespace std;
int main() {
string userInput;
cout << "Please enter a string: ";
getline(cin,userInput);
ofstream file("message.txt");
file << userInput;
file.close();
return 0;
}