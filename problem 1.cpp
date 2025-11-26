#include <iostream>
#include <fstream>
#include <ostream>
using namespace std;
int main() {
ifstream myfile("input.txt");
ofstream writer("output.txt");
int num, sum = 0;
while (myfile >> num) {
    sum += num;
}
cout << sum;
writer << sum;
return 0;
}