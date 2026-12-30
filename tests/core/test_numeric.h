#ifndef CLUT_TEST_NUMERIC_H
#define CLUT_TEST_NUMERIC_H

#include "test_common.h"
#include <limits.h>
#include <math.h>

TEST(char_comparisons) {
  VALIDATE_PASS(TEST_ASSERT_EQUAL_CHAR('\n', '\n'));
  VALIDATE_FAIL_MSG(TEST_ASSERT_EQUAL_CHAR('A', 'B'), "Expected 'A' (0x41) Received 'B' (0x42)");

  VALIDATE_PASS(TEST_ASSERT_NOT_EQUAL_CHAR('A', 'B'));
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_CHAR('\n', '\n'), "Expected '\\n' (0x0A) to not be equal to '\\n' (0x0A)");

  VALIDATE_PASS(TEST_ASSERT_GREATER_THAN_CHAR('A', 'B'));
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_THAN_CHAR('B', 'A'), "Expected 'A' (0x41) to be greater than 'B' (0x42)");

  VALIDATE_FAIL(TEST_ASSERT_GREATER_THAN_CHAR('A', 'A'));

  VALIDATE_PASS(TEST_ASSERT_LESS_THAN_CHAR('B', 'A'));
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_THAN_CHAR('A', 'B'), "Expected 'B' (0x42) to be less than 'A' (0x41)");

  VALIDATE_FAIL(TEST_ASSERT_LESS_THAN_CHAR('A', 'A'));

  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_CHAR('A', 'B'));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_CHAR('A', 'A'));

  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_OR_EQUAL_CHAR('B', 'A'), "Expected 'A' (0x41) to be greater or equal than 'B' (0x42)");

  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_CHAR('B', 'A'));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_CHAR('A', 'A'));

  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_OR_EQUAL_CHAR('A', 'B'), "Expected 'B' (0x42) to be less or equal than 'A' (0x41)");

  VALIDATE_FAIL_MSG(TEST_ASSERT_EQUAL_CHAR_MESSAGE('A', 'B', "custom eq char"), "custom eq char: Expected 'A' (0x41) Received 'B' (0x42)");
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_CHAR_MESSAGE('\n', '\n', "custom neq char"), "custom neq char: Expected '\\n' (0x0A) to not be equal to '\\n' (0x0A)");
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_THAN_CHAR_MESSAGE('B', 'A', "custom gt char"), "custom gt char: Expected 'A' (0x41) to be greater than 'B' (0x42)");
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_THAN_CHAR_MESSAGE('A', 'B', "custom lt char"), "custom lt char: Expected 'B' (0x42) to be less than 'A' (0x41)");
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_OR_EQUAL_CHAR_MESSAGE('B', 'A', "custom gte char"), "custom gte char: Expected 'A' (0x41) to be greater or equal than 'B' (0x42)");
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_OR_EQUAL_CHAR_MESSAGE('A', 'B', "custom lte char"), "custom lte char: Expected 'B' (0x42) to be less or equal than 'A' (0x41)");
}

TEST(integer_comparisons) {
  VALIDATE_PASS(TEST_ASSERT_EQUAL_INT(10, 10));
  VALIDATE_FAIL_MSG(TEST_ASSERT_EQUAL_INT(10, 20), "Expected 10 Received 20");

  VALIDATE_PASS(TEST_ASSERT_NOT_EQUAL_INT(10, 20));
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_INT(10, 10), "Expected 10 to not be equal to 10");

  VALIDATE_PASS(TEST_ASSERT_GREATER_THAN_INT(5, 10));
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_THAN_INT(10, 5), "Expected 5 to be greater than 10");
  VALIDATE_FAIL(TEST_ASSERT_GREATER_THAN_INT(10, 10));

  VALIDATE_PASS(TEST_ASSERT_LESS_THAN_INT(10, 5));
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_THAN_INT(5, 10), "Expected 10 to be less than 5");
  VALIDATE_FAIL(TEST_ASSERT_LESS_THAN_INT(5, 5));

  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_INT(5, 10));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_INT(10, 10));
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_OR_EQUAL_INT(10, 5), "Expected 5 to be greater or equal than 10");

  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_INT(10, 5));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_INT(5, 5));
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_OR_EQUAL_INT(5, 10), "Expected 10 to be less or equal than 5");

  VALIDATE_FAIL_MSG(TEST_ASSERT_EQUAL_INT_MESSAGE(-10, 20, "custom eq int"), "custom eq int: Expected -10 Received 20");
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_INT_MESSAGE(-10, -10, "custom neq int"), "custom neq int: Expected -10 to not be equal to -10");
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_THAN_INT_MESSAGE(10, -5, "custom gt int"), "custom gt int: Expected -5 to be greater than 10");
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_THAN_INT_MESSAGE(-5, 10, "custom lt int"), "custom lt int: Expected 10 to be less than -5");
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_OR_EQUAL_INT_MESSAGE(10, -5, "custom gte int"), "custom gte int: Expected -5 to be greater or equal than 10");
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_OR_EQUAL_INT_MESSAGE(-5, 10, "custom lte int"), "custom lte int: Expected 10 to be less or equal than -5");
}

TEST(uint_comparisons) {
  VALIDATE_PASS(TEST_ASSERT_EQUAL_UINT(10, 10));
  VALIDATE_FAIL_MSG(TEST_ASSERT_EQUAL_UINT(10, 20), "Expected 10 Received 20");

  VALIDATE_PASS(TEST_ASSERT_NOT_EQUAL_UINT(10, 20));
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_UINT(10, 10), "Expected 10 to not be equal to 10");

  VALIDATE_PASS(TEST_ASSERT_GREATER_THAN_UINT(5, 10));
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_THAN_UINT(10, 5), "Expected 5 to be greater than 10");
  VALIDATE_FAIL(TEST_ASSERT_GREATER_THAN_UINT(10, 10));

  VALIDATE_PASS(TEST_ASSERT_LESS_THAN_UINT(10, 5));
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_THAN_UINT(5, 10), "Expected 10 to be less than 5");
  VALIDATE_FAIL(TEST_ASSERT_LESS_THAN_UINT(5, 5));

  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_UINT(5, 10));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_UINT(10, 10));
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_OR_EQUAL_UINT(10, 5), "Expected 5 to be greater or equal than 10");

  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_UINT(10, 5));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_UINT(5, 5));
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_OR_EQUAL_UINT(5, 10), "Expected 10 to be less or equal than 5");

  VALIDATE_FAIL_MSG(TEST_ASSERT_EQUAL_UINT_MESSAGE(10, 20, "custom eq uint"), "custom eq uint: Expected 10 Received 20");
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_UINT_MESSAGE(10, 10, "custom neq uint"), "custom neq uint: Expected 10 to not be equal to 10");
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_THAN_UINT_MESSAGE(10, 5, "custom gt uint"), "custom gt uint: Expected 5 to be greater than 10");
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_THAN_UINT_MESSAGE(5, 10, "custom lt uint"), "custom lt uint: Expected 10 to be less than 5");
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_OR_EQUAL_UINT_MESSAGE(10, 5, "custom gte uint"), "custom gte uint: Expected 5 to be greater or equal than 10");
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_OR_EQUAL_UINT_MESSAGE(5, 10, "custom lte uint"), "custom lte uint: Expected 10 to be less or equal than 5");
}

TEST(floating_point_numbers) {
  VALIDATE_PASS(TEST_ASSERT_EQUAL_FLOAT(3.14f, 3.14f));
  VALIDATE_FAIL_MSG(TEST_ASSERT_EQUAL_FLOAT(3.14f, 2.71f), "Expected 3.14000 Received 2.71000");

  VALIDATE_PASS(TEST_ASSERT_NOT_EQUAL_FLOAT(3.14f, 2.71f));
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_FLOAT(3.14f, 3.14f), "Expected 3.14000 to not be equal to 3.14000");

  VALIDATE_PASS(TEST_ASSERT_GREATER_THAN_FLOAT(1.0f, 2.0f));
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_THAN_FLOAT(2.0f, 1.0f), "Expected 1.00000 to be greater than 2.00000");
  VALIDATE_FAIL(TEST_ASSERT_GREATER_THAN_FLOAT(2.0f, 2.0f));

  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT(1.0f, 2.0f));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT(2.0f, 2.0f));
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT(2.0f, 1.0f), "Expected 1.00000 to be greater or equal than 2.00000");

  VALIDATE_PASS(TEST_ASSERT_LESS_THAN_FLOAT(2.0f, 1.0f));
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_THAN_FLOAT(1.0f, 2.0f), "Expected 2.00000 to be less than 1.00000");
  VALIDATE_FAIL(TEST_ASSERT_LESS_THAN_FLOAT(1.0f, 1.0f));

  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(2.0f, 1.0f));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(1.0f, 1.0f));
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(1.0f, 2.0f), "Expected 2.00000 to be less or equal than 1.00000");

  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT(-1.0f, -1.0f));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(-1.0f, -1.0f));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT(-2.0f, -1.0f));
  VALIDATE_FAIL(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT(-1.0f, -2.0f));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(-1.0f, -2.0f));
  VALIDATE_FAIL(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(-2.0f, -1.0f));

  VALIDATE_PASS(TEST_ASSERT_EQUAL_DOUBLE(3.14159, 3.14159));
  VALIDATE_FAIL_MSG(TEST_ASSERT_EQUAL_DOUBLE(3.14159, 2.71828), "Expected 3.141590000 Received 2.718280000");

  VALIDATE_PASS(TEST_ASSERT_NOT_EQUAL_DOUBLE(3.14159, 2.71828));
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_DOUBLE(3.14159, 3.14159), "Expected 3.141590000 to not be equal to 3.141590000");

  VALIDATE_PASS(TEST_ASSERT_GREATER_THAN_DOUBLE(1.0, 2.0));
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_THAN_DOUBLE(2.0, 1.0), "Expected 1.000000000 to be greater than 2.000000000");
  VALIDATE_FAIL(TEST_ASSERT_GREATER_THAN_DOUBLE(2.0, 2.0));

  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(1.0, 2.0));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(2.0, 2.0));
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(2.0, 1.0), "Expected 1.000000000 to be greater or equal than 2.000000000");

  VALIDATE_PASS(TEST_ASSERT_LESS_THAN_DOUBLE(2.0, 1.0));
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_THAN_DOUBLE(1.0, 2.0), "Expected 2.000000000 to be less than 1.000000000");
  VALIDATE_FAIL(TEST_ASSERT_LESS_THAN_DOUBLE(1.0, 1.0));

  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE(2.0, 1.0));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE(1.0, 1.0));
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE(1.0, 2.0), "Expected 2.000000000 to be less or equal than 1.000000000");

  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(-1.0, -1.0));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE(-1.0, -1.0));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(-2.0, -1.0));
  VALIDATE_FAIL(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(-1.0, -2.0));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE(-1.0, -2.0));
  VALIDATE_FAIL(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE(-2.0, -1.0));

  VALIDATE_FAIL_MSG(TEST_ASSERT_EQUAL_FLOAT_MESSAGE(3.14f, 2.71f, "custom eq float"), "custom eq float: Expected 3.14000 Received 2.71000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_FLOAT_MESSAGE(3.14f, 3.14f, "custom neq float"), "custom neq float: Expected 3.14000 to not be equal to 3.14000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_THAN_FLOAT_MESSAGE(2.0f, 1.0f, "custom gt float"), "custom gt float: Expected 1.00000 to be greater than 2.00000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT_MESSAGE(2.0f, 1.0f, "custom gte float"), "custom gte float: Expected 1.00000 to be greater or equal than 2.00000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_THAN_FLOAT_MESSAGE(1.0f, 2.0f, "custom lt float"), "custom lt float: Expected 2.00000 to be less than 1.00000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_OR_EQUAL_FLOAT_MESSAGE(1.0f, 2.0f, "custom lte float"), "custom lte float: Expected 2.00000 to be less or equal than 1.00000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_EQUAL_DOUBLE_MESSAGE(3.14159, 2.71828, "custom eq double"), "custom eq double: Expected 3.141590000 Received 2.718280000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_DOUBLE_MESSAGE(3.14159, 3.14159, "custom neq double"), "custom neq double: Expected 3.141590000 to not be equal to 3.141590000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_THAN_DOUBLE_MESSAGE(2.0, 1.0, "custom gt double"), "custom gt double: Expected 1.000000000 to be greater than 2.000000000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE_MESSAGE(2.0, 1.0, "custom gte double"), "custom gte double: Expected 1.000000000 to be greater or equal than 2.000000000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_THAN_DOUBLE_MESSAGE(1.0, 2.0, "custom lt double"), "custom lt double: Expected 2.000000000 to be less than 1.000000000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE_MESSAGE(1.0, 2.0, "custom lte double"), "custom lte double: Expected 2.000000000 to be less or equal than 1.000000000");
}

TEST(floating_point_zero) {
  VALIDATE_PASS(TEST_ASSERT_EQUAL_FLOAT(0.0f, 0.0f));
  VALIDATE_PASS(TEST_ASSERT_EQUAL_DOUBLE(0.0, 0.0));

  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_FLOAT(0.0f, 0.0f), "Expected 0.00000 to not be equal to 0.00000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_NOT_EQUAL_DOUBLE(0.0, 0.0), "Expected 0.000000000 to not be equal to 0.000000000");

  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT(0.0f, 0.0f));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(0.0f, 0.0f));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(0.0, 0.0));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE(0.0, 0.0));

  VALIDATE_FAIL(TEST_ASSERT_GREATER_THAN_FLOAT(0.0f, 0.0f));
  VALIDATE_FAIL(TEST_ASSERT_LESS_THAN_FLOAT(0.0f, 0.0f));
  VALIDATE_FAIL(TEST_ASSERT_GREATER_THAN_DOUBLE(0.0, 0.0));
  VALIDATE_FAIL(TEST_ASSERT_LESS_THAN_DOUBLE(0.0, 0.0));
}

TEST(floating_point_precision_accumulation) {
  float accumulated_float = 0.0f;
  for (int i = 0; i < 10; i++)
    accumulated_float += 0.1f;
  float expected_float = 1.0f;

  double accumulated_double = 0.0;
  for (int i = 0; i < 10; i++)
    accumulated_double += 0.1;
  double expected_double = 1.0;

  VALIDATE_PASS(TEST_ASSERT_EQUAL_FLOAT(expected_float, accumulated_float));
  VALIDATE_FAIL(TEST_ASSERT_NOT_EQUAL_FLOAT(expected_float, accumulated_float));

  VALIDATE_PASS(TEST_ASSERT_GREATER_THAN_FLOAT(accumulated_float, expected_float + 1.0f));
  VALIDATE_FAIL(TEST_ASSERT_GREATER_THAN_FLOAT(expected_float + 1.0f, accumulated_float));
  VALIDATE_FAIL(TEST_ASSERT_GREATER_THAN_FLOAT(accumulated_float, expected_float));

  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT(accumulated_float, expected_float + 1.0f));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT(accumulated_float, expected_float));
  VALIDATE_FAIL(TEST_ASSERT_GREATER_OR_EQUAL_FLOAT(expected_float + 1.0f, accumulated_float));

  VALIDATE_PASS(TEST_ASSERT_LESS_THAN_FLOAT(expected_float + 1.0f, accumulated_float));
  VALIDATE_FAIL(TEST_ASSERT_LESS_THAN_FLOAT(accumulated_float, expected_float + 1.0f));
  VALIDATE_FAIL(TEST_ASSERT_LESS_THAN_FLOAT(expected_float, accumulated_float));

  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(expected_float + 1.0f, accumulated_float));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(expected_float, accumulated_float));
  VALIDATE_FAIL(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(accumulated_float, expected_float + 1.0f));

  VALIDATE_PASS(TEST_ASSERT_EQUAL_DOUBLE(expected_double, accumulated_double));
  VALIDATE_FAIL(TEST_ASSERT_NOT_EQUAL_DOUBLE(expected_double, accumulated_double));

  VALIDATE_PASS(TEST_ASSERT_GREATER_THAN_DOUBLE(accumulated_double, expected_double + 1.0));
  VALIDATE_FAIL(TEST_ASSERT_GREATER_THAN_DOUBLE(expected_double + 1.0, accumulated_double));

  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(accumulated_double, expected_double + 1.0));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(accumulated_double, expected_double));
  VALIDATE_FAIL(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(expected_double + 1.0, accumulated_double));

  VALIDATE_PASS(TEST_ASSERT_LESS_THAN_DOUBLE(expected_double + 1.0, accumulated_double));
  VALIDATE_FAIL(TEST_ASSERT_LESS_THAN_DOUBLE(accumulated_double, expected_double + 1.0));

  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE(expected_double + 1.0, accumulated_double));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE(expected_double, accumulated_double));
  VALIDATE_FAIL(TEST_ASSERT_LESS_OR_EQUAL_DOUBLE(accumulated_double, expected_double + 1.0));
}

TEST(floating_point_infinity) {
  VALIDATE_PASS(TEST_ASSERT_EQUAL_FLOAT(INFINITY, INFINITY));
  VALIDATE_PASS(TEST_ASSERT_EQUAL_DOUBLE(-INFINITY, -INFINITY));
  VALIDATE_PASS(TEST_ASSERT_GREATER_OR_EQUAL_DOUBLE(INFINITY, INFINITY));
  VALIDATE_PASS(TEST_ASSERT_LESS_OR_EQUAL_FLOAT(INFINITY, INFINITY));
  VALIDATE_PASS(TEST_ASSERT_WITHIN_DOUBLE(INFINITY, 1.0, INFINITY));

  VALIDATE_FAIL(TEST_ASSERT_EQUAL_FLOAT(INFINITY, -INFINITY));
  VALIDATE_FAIL(TEST_ASSERT_EQUAL_DOUBLE(INFINITY, 1.0));
  VALIDATE_FAIL(TEST_ASSERT_NOT_EQUAL_DOUBLE(INFINITY, INFINITY));
}

TEST(within_comparisons) {
  VALIDATE_PASS(TEST_ASSERT_WITHIN_CHAR(50, 5, 52));
  VALIDATE_PASS(TEST_ASSERT_WITHIN_CHAR(50, 5, 55));
  VALIDATE_PASS(TEST_ASSERT_WITHIN_CHAR(50, 5, 45));
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_CHAR(50, 5, 56), "Expected '2' (0x32) within +/- 5 but actual diff was 6");
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_CHAR(50, 5, 44), "Expected '2' (0x32) within +/- 5 but actual diff was 6");

  VALIDATE_PASS(TEST_ASSERT_WITHIN_INT(100, 10, 105));
  VALIDATE_PASS(TEST_ASSERT_WITHIN_INT(100, 10, 110));
  VALIDATE_PASS(TEST_ASSERT_WITHIN_INT(100, 10, 90));
  VALIDATE_PASS(TEST_ASSERT_WITHIN_INT(INT_MIN, UINT_MAX, INT_MAX));
  VALIDATE_PASS(TEST_ASSERT_WITHIN_INT(INT_MAX, UINT_MAX, INT_MIN));
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_INT(100, 10, 111), "Expected 100 within +/- 10 but actual diff was 11");
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_INT(100, 10, 89), "Expected 100 within +/- 10 but actual diff was 11");
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_INT(INT_MIN, (size_t)UINT_MAX - 1, INT_MAX), "Expected -2147483648 within +/- 4294967294 but actual diff was 4294967295");
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_INT(INT_MAX, (size_t)UINT_MAX - 1, INT_MIN), "Expected 2147483647 within +/- 4294967294 but actual diff was 4294967295");

  VALIDATE_PASS(TEST_ASSERT_WITHIN_UINT(1000, 50, 980));
  VALIDATE_PASS(TEST_ASSERT_WITHIN_UINT(1000, 50, 1050));
  VALIDATE_PASS(TEST_ASSERT_WITHIN_UINT(1000, 50, 950));
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_UINT(1000, 50, 1051), "Expected 1000 within +/- 50 but actual diff was 51");
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_UINT(1000, 50, 949), "Expected 1000 within +/- 50 but actual diff was 51");

  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_CHAR_MESSAGE(50, 5, 56, "custom within char"), "custom within char: Expected '2' (0x32) within +/- 5 but actual diff was 6");
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_INT_MESSAGE(100, 10, 111, "custom within int"), "custom within int: Expected 100 within +/- 10 but actual diff was 11");
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_UINT_MESSAGE(1000, 50, 1051, "custom within uint"), "custom within uint: Expected 1000 within +/- 50 but actual diff was 51");

  float accumulated_float = 0.0f;
  for (int i = 0; i < 10; i++)
    accumulated_float += 0.1f;
  float expected_float = 1.0f;

  VALIDATE_PASS(TEST_ASSERT_WITHIN_FLOAT(expected_float, 0.00001f, accumulated_float));
  VALIDATE_FAIL(TEST_ASSERT_WITHIN_FLOAT(expected_float, 0.0000001f, accumulated_float + 0.1f));

  double accumulated_double = 0.0;
  for (int i = 0; i < 10; i++)
    accumulated_double += 0.1;
  double expected_double = 1.0;

  VALIDATE_PASS(TEST_ASSERT_WITHIN_DOUBLE(expected_double, 0.00001, accumulated_double));
  VALIDATE_FAIL(TEST_ASSERT_WITHIN_DOUBLE(expected_double, 0.0000001, accumulated_double + 0.1));

  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_FLOAT_MESSAGE(expected_float, 0.0000001f, accumulated_float + 0.1f, "custom within float"), "custom within float: Expected 1.00000 within +/- 0.00000 but actual diff was 0.10000");
  VALIDATE_FAIL_MSG(TEST_ASSERT_WITHIN_DOUBLE_MESSAGE(expected_double, 0.0000001, accumulated_double + 0.1, "custom within double"), "custom within double: Expected 1.000000000 within +/- 0.000000100 but actual diff was 0.100000000");
}

#endif
