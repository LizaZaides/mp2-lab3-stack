
#include "..\mp2-lab3-stack\Stack.h"
#include "gtest.h"

TEST(LStack, can_create_empty_stack) {
    ASSERT_NO_THROW(LStack<int> s);
}

TEST(LStack, new_stack_is_empty) {
    LStack<int> s;
    EXPECT_TRUE(s.IsEmpty());
}

TEST(LStack, constructor_with_int_ignores_size) {
    LStack<int> s;
    ASSERT_NO_THROW(LStack<int> s(100));
    EXPECT_TRUE(s.IsEmpty());
}


TEST(LStack, can_push_and_pop_single_element) {
    LStack<int> s;
    s.push(42);
    EXPECT_EQ(42, s.pop());
    EXPECT_TRUE(s.IsEmpty());
}

TEST(LStack, lifo_order_is_preserved) {
    LStack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);

    EXPECT_EQ(3, s.pop());
    EXPECT_EQ(2, s.pop());
    EXPECT_EQ(1, s.pop());
    EXPECT_TRUE(s.IsEmpty());
}

TEST(LStack, top_returns_value_without_removing) {
    LStack<int> s;
    s.push(10);
    s.push(20);
    EXPECT_EQ(20, s.top());
    EXPECT_EQ(20, s.top());
    EXPECT_EQ(20, s.pop()); 
    EXPECT_EQ(10, s.top()); 
}

TEST(LStack, throws_on_pop_empty_stack) {
    LStack<int> s;
    ASSERT_ANY_THROW(s.pop());
}

TEST(LStack, throws_on_top_empty_stack) {
    LStack<int> s;
    ASSERT_ANY_THROW(s.top());
}

TEST(LStack, clear_makes_stack_empty) {
    LStack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);

    s.clear();
    EXPECT_TRUE(s.IsEmpty());
    ASSERT_ANY_THROW(s.pop());
}

TEST(LStack, is_full_returns_false_when_memory_available) {
    LStack<int> s;
    EXPECT_FALSE(s.IsFull());
}


TEST(LStack, copy_constructor_creates_independent_copy) {
    LStack<int> s1;
    s1.push(100);
    s1.push(200);
    LStack<int> s2(s1);
    EXPECT_EQ(200, s2.top());
    s1.pop();
    s1.push(999);
    EXPECT_EQ(200, s2.top());
    EXPECT_EQ(200, s2.pop());
    EXPECT_EQ(100, s2.pop());
}

TEST(LStack, copy_of_empty_stack_is_empty) {
    LStack<int> s1;
    LStack<int> s2(s1);
    EXPECT_TRUE(s2.IsEmpty());
}


TEST(LStack, assignment_operator_copies_correctly) {
    LStack<int> s1;
    s1.push(55);
    s1.push(66);
    LStack<int> s2;
    s2 = s1;
    EXPECT_EQ(66, s2.pop());
    EXPECT_EQ(55, s2.pop());
}

TEST(LStack, assignment_creates_independent_memory) {
    LStack<int> s1;
    s1.push(42);
    LStack<int> s2;
    s2 = s1;
    s1.pop();
    s1.push(77);

    EXPECT_EQ(42, s2.top());
}

TEST(LStack, self_assignment_is_safe) {
    LStack<int> s;
    s.push(10);
    s.push(20);
    ASSERT_NO_THROW(s = s);
    EXPECT_EQ(20, s.pop());
    EXPECT_EQ(10, s.pop());
}

TEST(LStack, assign_empty_to_non_empty) {
    LStack<int> s1;
    s1.push(1);
    LStack<int> s2; 
    s1 = s2;
    EXPECT_TRUE(s1.IsEmpty());
}


TEST(LStack, works_with_double_for_calculator) {
    LStack<double> s;
    s.push(3.14);
    s.push(2.5);
    EXPECT_DOUBLE_EQ(2.5, s.pop());
    EXPECT_DOUBLE_EQ(3.14, s.pop());
}

TEST(LStack, works_with_char) {
    LStack<char> s;
    s.push('A');
    s.push('B');
    s.push('C');
    EXPECT_EQ('C', s.pop());
    EXPECT_EQ('B', s.pop());
    EXPECT_EQ('A', s.pop());
}