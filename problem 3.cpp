#include <iostream>
#include <fstream>
using namespace std;
int main() {
ifstream file("numbers.txt");
if (!file.is_open()) {
cout<<"Error opening file"<<endl;
    return 1;
}
char digit;
char largest = '0';
while (file >> digit) {

}

}