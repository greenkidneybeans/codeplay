#include<iostream>
#include<string>
using namespace std;
string text = "Hello and welcome to codeplay!";
int main() {
  for(int i = 0; i < text.length(); i++) {
    cout << text[i] << endl;
    i++;
  }
  cout<<text<<endl;
}
