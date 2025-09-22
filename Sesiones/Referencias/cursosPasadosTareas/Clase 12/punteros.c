#include <iostream>
#include <cmath>
using namespace std;


int main() {

int y;
int *yptr;

y = 3;
yptr = & y;

cout<<"La dirección de y es:"<<&y<<endl
<<"\nEl valor de yptr es "<< yptr;

cout<<"\n\nEl valor de y es:"<<y<<endl
<<"\nEl valor de *yptr es "<< *yptr;

cout<<"\n\nDemostración de que * y & son inversos "
<<"uno del otro.\n &*yptr = " << &*yptr
<<"\n*&yptr = "<< *&yptr<<endl;

return 0;
}
