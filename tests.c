#include <stdio.h>
#include <string.h>
#include "mylibrary.h"

// Yardımcı Test Fonksiyonları
int total_passed = 0;
int total_failed = 0;

void print_res(const char* test_name, int actual, int expected) {
    if (actual == expected) {
        printf("  [PASS] %s: Got %d\n", test_name, actual);
        total_passed++;
    } else {
        printf("  [FAIL] %s: Expected %d, but got %d\n", test_name, expected, actual);
        total_failed++;
    }
}

void print_res_char(const char* test_name, char actual, char expected) {
    if (actual == expected) {
        printf("  [PASS] %s: Got '%c'\n", test_name, actual);
        total_passed++;
    } else {
        printf("  [FAIL] %s: Expected '%c', but got '%c'\n", test_name, expected, actual);
        total_failed++;
    }
}

void print_res_hex(const char* test_name, int actual, int expected) {
    if (actual == expected) {
        printf("  [PASS] %s: Got 0x%X\n", test_name, actual);
        total_passed++;
    } else {
        printf("  [FAIL] %s: Expected 0x%X, but got 0x%X\n", test_name, expected, actual);
        total_failed++;
    }
}
// --- TEST SENARYOLARI ---

void test_1() {
    printf("\n--- Task 1: Alternating Sum of Cubes ---\n");
    print_res("n=1 ", alternating_sum_of_cubes(1), 1);
    print_res("n=2 ", alternating_sum_of_cubes(2), -7);
    print_res("n=3 ", alternating_sum_of_cubes(3), 20);
    print_res("n=4 ", alternating_sum_of_cubes(4), -44);
    print_res("n=0 ", alternating_sum_of_cubes(0), 0);
}

void test_2() {
    printf("\n--- Task 2: Is Power of Two ---\n");
    print_res("Input 8 (True)", is_power_of_two(8), 1);
    print_res("Input 10 (False)", is_power_of_two(10), 0);
    print_res("Input 1 (True, 2^0)", is_power_of_two(1), 1);
    print_res("Input 0 (False)", is_power_of_two(0), 0);
}

void test_3() {
    printf("\n--- Task 3: Get N-th Byte ---\n");
    unsigned int val = 0x12345678;
    print_res_hex("Byte 0 of 0x12345678", get_nth_byte(val, 0), 0x78);
    print_res_hex("Byte 1 of 0x12345678", get_nth_byte(val, 1), 0x56);
    print_res_hex("Byte 3 of 0x12345678", get_nth_byte(val, 3), 0x12);
}

void test_4() {
    printf("\n--- Task 4: Count Set Bits ---\n");
    print_res("Input 7 (0111)", count_set_bits(7), 3);
    print_res("Input 8 (1000)", count_set_bits(8), 1);
    print_res("Input 0 (0000)", count_set_bits(0), 0);
    print_res("Input 255 (11111111)", count_set_bits(255), 8);
    print_res("Input 1024 (2^10)", count_set_bits(1024), 1);
}

void test_5() {
    printf("\n--- Task 5: Toggle Case ---\n");
    print_res_char("Lower to Upper ('a')", toggle_case('a'), 'A');
    print_res_char("Upper to Lower ('Z')", toggle_case('Z'), 'z');
    print_res_char("Non-alpha ('!')", toggle_case('!'), '!');
    print_res_char("Number ('5')", toggle_case('5'), '5');
    print_res_char("Space (' ')", toggle_case(' '), ' ');
}

int main(int argc, char* argv[]) {
    if (argc < 2) return 1;

    char* target = argv[1];
    if (strcmp(target, "1") == 0 || strcmp(target, "all") == 0) test_1();
    if (strcmp(target, "2") == 0 || strcmp(target, "all") == 0) test_2();
    if (strcmp(target, "3") == 0 || strcmp(target, "all") == 0) test_3();
    if (strcmp(target, "4") == 0 || strcmp(target, "all") == 0) test_4();
    if (strcmp(target, "5") == 0 || strcmp(target, "all") == 0) test_5();

    printf("\n------------------------------\n");
    printf("FINAL SCORE: %d Passed, %d Failed\n", total_passed, total_failed);
    printf("------------------------------\n");

    return (total_failed > 0);
}


