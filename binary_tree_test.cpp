#include "binary_tree.h"
#include <gtest/gtest.h>

TEST(BinaryTreeTest, PushSearchTest) {
    BinaryTree tree;
    tree.push(5);
    EXPECT_TRUE(tree.search(5));
}

TEST(BinaryTreeTest, PopTest) {
    BinaryTree tree;
    tree.push(10);
    EXPECT_EQ(tree.pop(), 10);
}