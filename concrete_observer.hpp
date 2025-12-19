#pragma once

#include "observer.hpp"

struct ConcreteObserver : public Observer {
    void update(int state) override;
};