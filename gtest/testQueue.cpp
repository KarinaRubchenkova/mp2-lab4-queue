#include "pch.h"
#include "../MP2_Lab4_Queue/Queue.h"
TEST(QueueTest, can_create_empty_queue) {
    Queue<int> queue(5);

    EXPECT_TRUE(queue.isEmpty());
    EXPECT_FALSE(queue.isFull());
    EXPECT_EQ(queue.getSize(), 0);
}
