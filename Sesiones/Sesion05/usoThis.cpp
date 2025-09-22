# include <cstdio>
# include <iostream>

class particula{
    private:
        double masa;
    public:
        particula(double masa0):masa(masa0){};
        double get_mass(){return masa;};
        void print(){std::cout<<masa<<"\n";};
          
    };

int main(){
    particula m(10);
    m.print();
    return 0;
}