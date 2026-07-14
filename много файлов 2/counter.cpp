#include "counter.h"
Counter::Counter(int initialValue)
    : value(initialValue), shuttingDown(false) {
}
void Counter::increment() {
    ++value;
}
void Counter::decrement() {
    --value;
}
void Counter::reset() {
    value = 0;
}
void Counter::shutdown() {
    shuttingDown = true;
}
int Counter::getValue() const {
    return value;
}
bool Counter::shouldShutdown() const {
    return shuttingDown;
}
