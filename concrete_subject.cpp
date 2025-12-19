#include "concrete_subject.hpp"

void ConcreteSubject::attach(Observer* obs) {
    observers.push_back(*obs);
}

void ConcreteSubject::detach(Observer* obs) {
    observers.erase (
        remove(observers.begin(), observers.end(), obs), observers.end()
    );
}

void ConcreteSubject::notify() {
    for (Observer* obs : observers) {
        obs->update(state);
    }
}

void ConcreteSubject::setState(int newState) {
    state = newState;
    notify();
}

int ConcreteSubject::getState() const {
    return state;
}
