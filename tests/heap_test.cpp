#include <gtest/gtest.h>
#include <gmock/gmock.h>
#include "heap.h"

using ::testing::Return;

class MockHeap : public Heap<int> {
public:
    MOCK_METHOD(void, push, (const int& value), (override));
    MOCK_METHOD(std::optional<int>, pop, (), (override));
};

TEST(HeapTest, PushElement) {
    MockHeap heap;

    EXPECT_CALL(heap, push(15));

    heap.push(15);
}

TEST(HeapTest, PopElement) {
    MockHeap heap;

    EXPECT_CALL(heap, pop())
        .WillOnce(Return(std::optional<int>(15)));

    EXPECT_EQ(heap.pop(), 15);
}

TEST(HeapTest, PopEmptyHeap) {
    MockHeap heap;

    EXPECT_CALL(heap, pop())
        .WillOnce(Return(std::optional<int>{}));

    EXPECT_FALSE(heap.pop().has_value());
}
