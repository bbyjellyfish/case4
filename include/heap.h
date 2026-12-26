#ifndef HEAP_H
#define HEAP_H

#include <optional>

template <typename T>
class Heap {
public:
    virtual ~Heap() = default;

    virtual void push(const T& value) = 0;
    virtual std::optional<T> pop() = 0;
};

#endif
