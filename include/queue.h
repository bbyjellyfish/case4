#ifndef QUEUE_H
#define QUEUE_H

#include <optional>

template <typename T>
class Queue {
public:
    virtual ~Queue() = default;

    virtual void push(const T& value) = 0;
    virtual std::optional<T> pop() = 0;
};

#endif
