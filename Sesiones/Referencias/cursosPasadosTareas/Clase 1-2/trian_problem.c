
#include <iostream>
#include <cmath>
using namespace std;

int main(){

float a,h,A;

a = acos((pow(10,2)+pow(11,2)-pow(4,2))/(2*10*11));
h = 10*sin(a);
A = 11*h/2;

cout<<"El ángulo theta:"<<a<<endl;
cout<<"El area:"<<A<<endl;


return 0;
}
