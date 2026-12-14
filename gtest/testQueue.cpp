#include "pch.h"
#include "../MP2_Lab4_Queue/Queue.h"
TEST(QueueTest, can_create_empty_queue) {
    Queue<int> queue(5);
    EXPECT_TRUE(queue.isEmpty());
    EXPECT_FALSE(queue.isFull());
    EXPECT_EQ(queue.getSize(), 0);
}
TEST(QueueTest, cannot_create_queue_with_invalid_size) {
    ASSERT_ANY_THROW(Queue<int> queue1(-5));
}
TEST(QueueTest, can_push_element) {
    Queue<int> queue(5);
    ASSERT_NO_THROW(queue.push(2));
}
TEST(QueueTest, can_pop_element) {
    Queue<int> queue(5);
    queue.push(2);
    EXPECT_EQ(queue.pop(), 2);
    EXPECT_TRUE(queue.isEmpty());
}
TEST(QueueTest, cannot_pop_from_empty_queue) {
    Queue<int> queue(5);
    ASSERT_ANY_THROW(queue.pop());

}
TEST(QueueTest, cannot_push_to_full_queue) {
    Queue<int> queue(3);
    queue.push(1);
    queue.push(2);
    queue.push(3);
    ASSERT_ANY_THROW(queue.push(2));
}
TEST(QueueTest, can_copy_queue) {
    Queue<int> queue;
    queue.push(1);
    queue.push(2);
    queue.push(3);
    Queue<int> queue1(queue);
    EXPECT_EQ(queue.pop(), queue1.pop());
    EXPECT_EQ(queue.pop(), queue1.pop());
    EXPECT_EQ(queue.pop(), queue1.pop());
}

TEST(QueueTest, can_assign_queue) {
    Queue<int> queue1, queue;
    queue1.push(1);
    queue1.push(2);
    queue1.push(3);
    EXPECT_NO_THROW(queue = queue1);
    EXPECT_EQ(queue.pop(), 1);
    EXPECT_EQ(queue.pop(), 2);
    EXPECT_EQ(queue.pop(), 3);
}
TEST(QueueTest, can_get_front_element) {
    Queue<int> queue;
    queue.push(1);
    queue.push(2);
    queue.push(3);
    EXPECT_EQ(queue.front(), 1);
}
TEST(QueueTest, can_get_back_element) {
    Queue<int> queue;
    queue.push(1);
    queue.push(2);
    queue.push(3);
    EXPECT_EQ(queue.back(), 3);
}
TEST(QueueTest, cannot_get_front_from_empty_queue) {
    Queue<int> queue;
    ASSERT_ANY_THROW(queue.front());
}
TEST(QueueTest, cannot_get_back_from_empty_queue) {
    Queue<int> queue;
    ASSERT_ANY_THROW(queue.back());
}
TEST(QueueTest, can_check_full_queue) {
    Queue<int> queue(3);
    queue.push(1);
    queue.push(2);
    queue.push(3);
    EXPECT_TRUE(queue.isFull());
}
TEST(QueueTest, can_push_after_pop) {
    Queue<int> queue(3);
    queue.push(1);
    queue.pop();
    EXPECT_NO_THROW(queue.push(10));
}
TEST(QueueTest, can_check_queue_size) {
    Queue<int> queue(3);
    EXPECT_EQ(queue.getSize(), 0);
    queue.push(1);
    queue.push(2);
    EXPECT_EQ(queue.getSize(), 2);
}
TEST(QueueTest, can_handle_circular_buffer) {
    Queue<int> queue(3);
    queue.push(1);
    queue.push(2);
    queue.push(3);
    EXPECT_EQ(queue.pop(), 1);
    EXPECT_EQ(queue.pop(), 2);
    queue.push(4);
    queue.push(5);
    EXPECT_EQ(queue.pop(), 3);
    EXPECT_EQ(queue.pop(), 4);
    EXPECT_EQ(queue.pop(), 5);
}
TEST(QueueTest, can_copy_circular_queue) {
    Queue<int> queue(3);
    queue.push(1);
    queue.push(2);
    queue.push(3);
    queue.pop();
    queue.push(4);
    Queue<int> queue1(queue);
    EXPECT_EQ(queue1.pop(), 2);
    EXPECT_EQ(queue1.pop(), 3);
    EXPECT_EQ(queue1.pop(), 4);
}
TEST(QueueTest, can_assign_circular_queue) {
    Queue<int> queue(3);
    queue.push(1);
    queue.push(2);
    queue.push(3);
    queue.pop();
    queue.push(4);
    Queue<int> queue1;
    queue1 = queue;
    EXPECT_EQ(queue1.pop(), 2);
    EXPECT_EQ(queue1.pop(), 3);
    EXPECT_EQ(queue1.pop(), 4);
}