#include <iostream>
#include <string>
                   
template <typename T>                
T _abs(T x) {                   
   if (x< T()){
      return -x;
   } else{
       return x;
     }
}

template <typename T>
T _min(T x, T y) {
   if(x < y){
	return x;
   } else{
	return y;
   }  
}

template <typename T>
int _sign(T x) {
    if (x < T()) {
        return -1;
    } else if (x > T()) {
        return 1;
    } else {
        return 0;
    }
}


int main() {
    int x = -3;
    double y = -2.5;
    std::string s1 = "hello world", s2 = "goodbye world";
    std::cout << "abs(x) = " << _abs(x) << std::endl;
    std::cout << "abs(y) = " << _abs(y) << std::endl;
    //std::cout << "abs(s1) = " <<_abs(s1) << std::endl;
    //У строки не реализован -
    
    std::cout << "min(x,-8) = " <<  _min(x, -8) << std::endl;   
    std::cout << "min(y, 2.5) = " <<  _min(y, 2.5) << std::endl;    
    std::cout << "min(s1, s2) = " <<  _min(s1, s2) << std::endl;
    //std::cout << "min(x, y) = " <<  _min(x, y);
    //В нашей реализации типы параметров должны совпадать
    std::cout << "sgn(x) = " << _sign(x) << std::endl;
    std::cout << "sgn(y) = " << _sign(y) << std::endl;
    std::cout << "sgn(s1) = " << _sign(s1) << std::endl;
    std::cout << "sgn("") = " << _sign(std::string("")) << std::endl;
                                              
    return 0;
}
