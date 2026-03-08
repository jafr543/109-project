#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int readnumber(string message){

int number;
do {
    cout << message << endl;
    cin >> number;
} while(number<0);
 return number;}



void printresult(int number){
    int temp=0;
    while(number>0){
      temp = number%10;
      number=number/10;
       cout << temp << endl;
    }
}

int main(){

printresult(readnumber("pleas enter your numbers: ")); }
