#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int readnum(){
int num;
cout << "pleas enter your number: " << endl;
cin >> num;
return num;}


void printnumberstoN(int num){

for (int i=0;i<=num;i++)

    {cout << i << endl;}}



int main(){
    int num=readnum();

printnumberstoN(num); }
