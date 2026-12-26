#include <gtest/gtest.h>
#include <gmock/gmock.h>
#include "queue.h"

using ::testing::Return;

class MockQueue : public Queue<int> {
public:
    MOCK_METHOD(void, push, (const int& value), (override));
    MOCK_METHOD(std::optional<int>, pop, (), (override));
};

TEST(QueueTest, PushElement) {
    MockQueue queue;

    EXPECT_CALL(queue, push(10));

    queue.push(10);
}

TEST(QueueTest, PopElement) {
    MockQueue queue;

    EXPECT_CALL(queue, pop())
        .WillOnce(Return(std::optional<int>(10)));

    EXPECT_EQ(queue.pop(), 10);
}

TEST(QueueTest, PopEmptyQueue) {
    MockQueue queue;

    EXPECT_CALL(queue, pop())
        .WillOnce(Return(std::optional<int>{}));

    EXPECT_FALSE(queue.pop().has_value());
}
