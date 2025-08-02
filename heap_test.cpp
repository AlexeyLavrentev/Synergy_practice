#include "heap.h"
#include <gtest/gtest.h>

TEST(HeapTest, PushPopTest) {
    Heap h;
    h.push(99);
    EXPECT_EQ(h.pop(), 99);
}