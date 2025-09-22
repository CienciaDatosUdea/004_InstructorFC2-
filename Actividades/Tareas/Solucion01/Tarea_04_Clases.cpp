#include <iostream>
#include <cmath>
#include<random>
#include <cstdlib>
#include <ctime>

const int N=10;

std::mt19937_64& global_rng() {
    static std::mt19937_64 rng{ /*semilla*/ };
    return rng;
}

double random_number(double a, double b) {
    std::uniform_real_distribution<double> dist(a, b);
    return dist(global_rng());
}


class particula{
    private:
        double x, y;
        double fx, fy;
        
    public:
        particula (): x(0), y(0), fx(0), fy(0) {};    
  
        void init_particula(){
            double theta=random_number(0, 2*M_PI);
            x = cos(theta);
            y = sin(theta);
        }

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

        double get_x() const {return x;};
        double get_y() const  {return y;};
        double get_fx() const {return fx;};
        double get_fy() const  {return fy;};

};

class sistema{
    private:
        std::vector<particula> p;   
        double val_min {};
                     
    public:
        sistema(int n): p(n){};

        //inicializar todas las posiciones
        void init_all_system(){          
            for(auto &v: p)
                v.init_particula();
        }
        
        particula  at(int i){
            return p[i];
        }         
        
        particula &operator[](int i){
            return p[i];
        }

        void  minima_distancia(double Rref){            
            double dx, dy,h;            
            for(int i=0;i<p.size();i=i+1){
                for(int j=i+1;j<p.size();j++){                                       
                   dx = (p[i].get_x()-p[j].get_x());
                   dy =(p[i].get_y()-p[j].get_y());
                   h = sqrt(dx*dx+dy*dy);    
                   std::cout<<h<<"\n";                
                   if(h<Rref){
                    Rref=h;
                    }
                } 
            }
            val_min = Rref;
        }

        double const get_min(){            
            return val_min;            
        }
    };


int main(int argc, char *argv[]){
    
    sistema s(N);

    s.init_all_system();

    std::cout<<s.at(1).get_x()<<"\n";
    // std::cout<<s[1].get_x()<<"\n";    

    s.minima_distancia(10);    
    std::cout<<s.get_min();

    return 0;
}
