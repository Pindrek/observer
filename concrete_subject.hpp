#pragma once

#include "subject.hpp"

struct ConcreteSubject : public Subject {
    void attach(Observer* obs) override;
    void detach(Observer *obs) override;
    void notify() override;

    void setState(int newState);
    int getState() const;
private:
    int state = 0;
    vector<Observer> observers;
};