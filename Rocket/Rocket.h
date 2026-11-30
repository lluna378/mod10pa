// Rocket.h
// D. Singletary
// 10/24/24
// class interface for a rocket

// Luis Luna
// 11/29/26
// Simple rename of rocket
#include <iostream>

class Rocket {

private:
    std::string name;
public:
    Rocket() {
        name = "MegaFalcon 37";
        std::cout << "Rocket constructor called, rocket is named " <<
            this->name << std::endl;
    }
    virtual ~Rocket() {
        std::cout << "Rocket destructor for " << this->name << " called" <<
            std::endl;
    }
};
