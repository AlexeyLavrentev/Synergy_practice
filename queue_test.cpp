#include "queue.h"
#include <gtest/gtest.h>

TEST(QueueTest, PushPopTest) {
    Queue q;
    q.push(42);
    EXPECT_EQ(q.pop(), 42);
}