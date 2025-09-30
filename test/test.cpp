#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "../include/doctest.h"
#include "../include/lab4a.h"

// declare the functions to be tested
void multiplyByTwo(int* p);
void setToZero(int* p);

TEST_CASE("multiplyByTwo doubles the value") {
    int x = 5;
    multiplyByTwo(&x);
    CHECK(x == 10);

    int y = -3;
    multiplyByTwo(&y);
    CHECK(y == -6);

    int z = 0;
    multiplyByTwo(&z);
    CHECK(z == 0);
}

TEST_CASE("setToZero sets value to zero") {
    int x = 5;
    setToZero(&x);
    CHECK(x == 0);

    int y = -100;
    setToZero(&y);
    CHECK(y == 0);

    int z = 0;
    setToZero(&z);
    CHECK(z == 0);
}


