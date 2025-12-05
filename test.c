/*
    References: 
    1. https://www.geeksforgeeks.org/cpp/compare-float-and-double-while-accounting-for-precision-loss/
    2. https://www.geeksforgeeks.org/software-testing/a-comprehensive-guide-to-unit-testing-in-c/
    3. SCC.111 Week 8 Testing https://moodle.dli.ac.id/pluginfile.php/18733/mod_book/chapter/8254/8.%20Testing.pdf
    4. https://cunit.sourceforge.net/doxdocs/group__Framework.html
    5. https://cunit.sourceforge.net/example.html
    6. https://www.geeksforgeeks.org/c/multiline-macros-in-c/
*/

#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "calculator.h"
#include <stdio.h>
#include <math.h>

#define EPSILON 0.000001

//Print "Pass" if condition is true
#define CU_ASSERT_PASS(cond) \
    if (cond) { \
        printf("Pass\n"); \
    } \
    CU_ASSERT(cond)

/* Arithmetic */
/*Addition*/
void test_add_normal(){
    CU_ASSERT_PASS(add(3, 3) == 8);
}
void test_add_boundary(){
    CU_ASSERT_PASS(add(0, 0) == 0);
}
void test_add_invalid(){
    CU_ASSERT_PASS(isnan(add(NAN, 5)));
}
void test_add_uncertain(){
    CU_ASSERT_PASS(add(-1, 0) == -1);
}

/*Subtraction*/
void test_sub_normal(){
    CU_ASSERT_PASS(subtract(10, 3) == 7);
}
void test_sub_boundary(){
    CU_ASSERT_PASS(subtract(0, 0) == 0);
}
void test_sub_invalid(){
    CU_ASSERT_PASS(isnan(subtract(NAN, 2)));
}
void test_sub_uncertain(){
    CU_ASSERT_PASS(subtract(0, -5) == 5);
}

// Multiplication tests
void test_mul_normal(){
    CU_ASSERT_PASS(multiply(4, 2) == 8);
}
void test_mul_boundary(){
    CU_ASSERT_PASS(multiply(0, 100) == 0);
}
void test_mul_invalid(){
    CU_ASSERT_PASS(isnan(multiply(NAN, 3)));
}
void test_mul_uncertain(){
    CU_ASSERT_PASS(multiply(-1, -1) == 1);
}

//Division Tests
void test_div_normal(){
    CU_ASSERT_PASS(fabs(divide(6, 3) - 2.0) < EPSILON);
}
void test_div_boundary(){
    CU_ASSERT_PASS(fabs(divide(1, 1) - 1.0) < EPSILON);
}
void test_div_invalid(){
    CU_ASSERT_PASS(isnan(divide(5, 0)));
}
void test_div_uncertain(){
    CU_ASSERT_PASS(fabs(divide(0, 10) - 0.0) < EPSILON);
}

/*Scientific*/
void test_scientific(){
    CU_ASSERT(fabs(sine(90) - 1) < EPSILON);
    CU_ASSERT(fabs(cosine(0) - 1) < EPSILON);
    CU_ASSERT(isnan(squareRoot(-1))); //Invalid should produce nan so if its nan it returns true
}

int main(){
    if (CU_initialize_registry() != CUE_SUCCESS)
        return CU_get_error();

    CU_pSuite suite = CU_add_suite("ArithmeticTestSuite", 0, 0);

    CU_add_test(suite, "Add Normal", test_add_normal);
    CU_add_test(suite, "Add Boundary", test_add_boundary);
    CU_add_test(suite, "Add Invalid", test_add_invalid);
    CU_add_test(suite, "Add Uncertain", test_add_uncertain);

    CU_add_test(suite, "Subtraction Normal", test_sub_normal);
    CU_add_test(suite, "Subtraction Boundary", test_sub_boundary);
    CU_add_test(suite, "Subtraction Invalid", test_sub_invalid);
    CU_add_test(suite, "Subtraction Uncertain", test_sub_uncertain);
    
    CU_add_test(suite, "Multiplication Normal", test_mul_normal);
    CU_add_test(suite, "Multiplication Boundary", test_mul_boundary);
    CU_add_test(suite, "Multiplication Invalid", test_mul_invalid);
    CU_add_test(suite, "Multiplication Uncertain", test_mul_uncertain);
    
    CU_add_test(suite, "Scientific Calculator", test_scientific);

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();

    CU_cleanup_registry();
    return CU_get_error();
}