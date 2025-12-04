#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

int add(int a, int b)
{
    return a + b;
}

void test_add(void)
{
    CU_ASSERT(add(2, 3) == 5);
    CU_ASSERT(add(-1, 1) == 0);
    CU_ASSERT(add(-1, -1) == -2);
}

void test_subtract(void)
{
    CU_ASSERT(subtract(4, 3) == 1);
    CU_ASSERT(subtract(1, 1) == 0);
    CU_ASSERT(subtract(1, -1) == 2);
    CU_ASSERT(subtract(-1, 1) == -2);
}

void test_multiply(void)
{
    CU_ASSERT(multiply(4, 3) == 12);
    CU_ASSERT(multiply(2, -1) == -2);
    CU_ASSERT(multiply(100, 0) == 0);
    CU_ASSERT(multiply(298, 3.72) == 1108.56);

}

void test_ 

int main()
{
    CU_initialize_registry();
    CU_pSuite suite = CU_add_suite("AddTestSuite", 0, 0);
    CU_add_test(suite, "test of add()", test_add);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}