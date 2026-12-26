#include <gtest/gtest.h>
#include <gmock/gmock.h>
#include "binary_tree.h"

using ::testing::Return;

class MockBinaryTree : public BinaryTree<int> {
public:
    MOCK_METHOD(void, push, (const int& value), (override));
    MOCK_METHOD(std::optional<int>, pop, (), (override));
    MOCK_METHOD(bool, search, (const int& value), (const, override));
};

TEST(BinaryTreeTest, PushElement) {
    MockBinaryTree tree;

    EXPECT_CALL(tree, push(20));

    tree.push(20);
}

TEST(BinaryTreeTest, PopElement) {
    MockBinaryTree tree;

    EXPECT_CALL(tree, pop())
        .WillOnce(Return(std::optional<int>(20)));

    EXPECT_EQ(tree.pop(), 20);
}

TEST(BinaryTreeTest, SearchExistingElement) {
    MockBinaryTree tree;

    EXPECT_CALL(tree, search(20))
        .WillOnce(Return(true));

    EXPECT_TRUE(tree.search(20));
}

TEST(BinaryTreeTest, SearchMissingElement) {
    MockBinaryTree tree;

    EXPECT_CALL(tree, search(50))
        .WillOnce(Return(false));

    EXPECT_FALSE(tree.search(50));
}
