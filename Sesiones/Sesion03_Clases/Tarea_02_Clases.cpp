#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>


class particula{
    private:
        double x, y;
        double fx, fy;
        double spin[10]={};
        double z;
    public:
       particula(): x(0), y(0), fx(0), fy(0) {} ;  
      //particula(double x0, double y0): x{x0}, y{y0}, fx(0), fy(0) {};        
       // explicit particula(double x0, double y0): x{x0}, y{y0}, fx(0), fy(0) {};        
       /*particula (double x1, double y1, double fx1, double fy1){
            x=x1;
            y=y1; }*/
        
        void imprimir(){
            std::cout<<x<<"\n";
            std::cout<<spin[0]<<"\n";
            std::cout<<"z="<<z<<"\n\n";
        }

        void update_spin(){
            spin[0]=10; 
        }
};

int main(int argc, char *argv[]){
    std::cout<<"hola mundo \n";
    particula P;
    P.imprimir();
    P.update_spin();
    P.imprimir();

    return 0;

}
