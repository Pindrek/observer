#pragma once

#include "Includes.hpp"

struct Observer {
    virtual ~Observer() = default;
    virtual void update(int state) = 0;
};