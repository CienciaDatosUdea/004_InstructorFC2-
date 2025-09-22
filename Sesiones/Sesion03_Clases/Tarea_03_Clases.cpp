#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>

class particula{
    private:
        double x, y;
        double fx, fy;
    public:
        particula (): x(0), y(0), fx(0), fy(9) {};    
        
        double get_x() const {return x;};
        double get_y() const  {return y;};
        
        void update_posicion(double dx, double dy){
            x=x+dx;
            y=y+dy;    
        }        
        void update_force(double dfx, double dfy){
            fx=fx+dfx;
            fy=fy+dfy;    
        }
        void print(){
            std::cout<<x<<"\t"<<y<<"\n";
        }
};


int main(int argc, char *argv[]){
    int N;
    N = std::atoi(argv[1]);
    
    std::cout<<"hola mundo \n";   
    particula part[N];
    
    for(int i=0;i<N;i++){
        part[i].update_posicion(0.1, 0.1);
        part[i].print();
    }


    std::vector<particula> p(N);
    for(auto &v: p){
        v.update_posicion(0.1,0.1);
        v.print();
    }

    for(int i=0;i<p.size();i++){
        p[i].update_posicion(0.1,0.1);
    }
   
    p[0].update_posicion(0.2,0.2);
    
   
    std::cout<<p[0].get_x();
    std::cout<<p[0].get_y();
    
    return 0;
}
