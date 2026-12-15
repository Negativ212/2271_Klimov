#pragma once
#include "box.hpp"
#include <iostream>

class extbox : public box {
private:
	double thickness;
public: 
    extbox(double len, double wid, double hei, double thick):
        box(len, wid, hei), thickness(thick) {
    }                                       
    double volume();
    void addr();
    void print();
};

double extbox::volume(){
	return (length - 2*thickness) * (width - 2*thickness) * (height - 2*thickness);
}

void extbox::addr(){
	std::cout << "extbox = " << this << std::endl;
    box::addr();
	std::cout << "&thickness = " << &thickness << std::endl;
}

void extbox::print(){
	box::print();
	std::cout << "thickness = " << thickness << std::endl;
}
