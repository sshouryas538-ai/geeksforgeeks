#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    int n;
    float f;
    int ff; // To Store floor of float variable f

    // code here
    getline(cin,s);
    cin>>n;
    cin>>f;

    cout << s << endl;
    cout << n << endl;
    cout <<floor(f) << endl;
    return 0;
}