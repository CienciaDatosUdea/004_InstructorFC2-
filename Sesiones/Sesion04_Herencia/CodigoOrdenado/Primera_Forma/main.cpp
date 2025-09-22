# include <cstdio>
# include <iostream>
# include <cmath>
# include "complejos.h"



int main(){

    op_complejos A(1,1);
    op_complejos B(1,1);
    op_complejos C(0,0);
    
    A.get_complejos();
    B.get_complejos();    
    C = A+B;
    C.get_complejos();
    
    return 0;
}