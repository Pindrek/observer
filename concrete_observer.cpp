#include "concrete_observer.hpp"

void ConcreteObserver::update(int state) {
    std::cout << "State changed to: " << state << std::endl;
}