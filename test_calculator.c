#include "unity.h"
#include "calculator.h"

void setUp(void){

}
void tearDown(void){

}

void test_add_positive_numbers(void){
    TEST_ASSERT_EQUAL(5, add(2,3));
}

void test_add_positive_and_negative_numbers(void){
    TEST_ASSERT_EQUAL(1, add(5,-4));
}

void test_add_zero(void){
    TEST_ASSERT_EQUAL(10, add(10,0));
    TEST_ASSERT_EQUAL(0, add(0,0));
}
void test_add_negative(void){
    TEST_ASSERT_EQUAL(-7, add(-3,-4));
}

void test_add_overflow(void){
    int result = add(INT_MAX, 1);
    TEST_ASSERT_TRUE(result < 0);
}

void test_add_underflow(void){
    int result = add(INT_MIN, -1);
    TEST_ASSERT_TRUE(result > 0);
}

void test_subtract_positive_numbers(void){
    TEST_ASSERT_EQUAL(5, subtract(10, 5));
}

void test_multiply_positive_numbers(void){
    TEST_ASSERT_EQUAL(36, multiply(6, 6));
}

void test_divide_positive_numbers(void){
    TEST_ASSERT_EQUAL(3, divide(6,2));
}


int main(void){
    UNITY_BEGIN();
    RUN_TEST(test_add_positive_numbers);
    RUN_TEST(test_add_positive_and_negative_numbers);
    RUN_TEST(test_add_zero);
    RUN_TEST(test_add_negative);
    RUN_TEST(test_add_overflow);
    RUN_TEST(test_add_underflow);

    RUN_TEST(test_subtract_positive_numbers);

    RUN_TEST(test_multiply_positive_numbers);

    RUN_TEST(test_divide_positive_numbers);


    return UNITY_END();
}