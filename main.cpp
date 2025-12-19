#include "concrete_observer.hpp"
#include "concrete_subject.hpp"

int main() {
    ConcreteSubject subject;
    ConcreteObserver obs1, obs2;

    subject.attach(&obs1);
    subject.attach(&obs2);

    subject.setState(42);
    subject.detach(&obs1);
    subject.setState(100);
}