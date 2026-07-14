#ifndef COUNTER_H
#define COUNTER_H
#include <string>
class Counter {
private:
    int value;
public:
    explicit Counter(int initialValue = 0);
    void increment();     
    void decrement();      
    void reset();         
    void shutdown();        
    int getValue() const;
    bool shouldShutdown() const;
private:
    bool shuttingDown;
};
#endif 
