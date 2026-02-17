#include "mylibrary.h"

/**
 * @brief Task 1: Alternating Sum of Cubes
 * Calculates the sum of cubes from 1 to n with alternating signs.
 * * Formula: 1^3 - 2^3 + 3^3 - 4^3 + \dots + ((-1)^{n+1} \cdot n^3)
 * Example: n=3 -> 1 - 8 + 27 = 20
 */
int alternating_sum_of_cubes(int n)
{
    // TODO: Implement the alternating series logic.
    return 0;
}

/**
 * @brief Task 2: Is Power of Two
 * Checks if a given integer is a power of two (2^k where k >= 0).
 * * @param n The integer to check.
 * @return 1 if true, 0 if false.
 * Note: Numbers less than or equal to 0 are not powers of two.
 */
int is_power_of_two(int n)
{
    // TODO: Return 1 if n is 1, 2, 4, 8, etc.
    return 0;
}

/**
 * @brief Task 3: Get N-th Byte
 * Extracts a specific byte from a 32-bit unsigned integer.
 * * @param val The 32-bit value (e.g., 0x12345678).
 * @param n The byte index (0 for least significant byte, 3 for most significant).
 * Hint: Use right shift (>>) and bitwise AND (&) with 0xFF.
 */
unsigned char get_nth_byte(unsigned int val, int n)
{
    // TODO: Shift by (n * 8) bits and mask the result.
    return 0;
}

/**
 * @brief Task 4: Count Set Bits (Hamming Weight)
 * Counts the number of bits set to '1' in the binary representation of n.
 * * Example: n = 7 (Binary 0000...0111) -> Result = 3
 * Hint: Use bitwise operators to iterate through all 32 bits.
 */
int count_set_bits(unsigned int n)
{
    // TODO: Implement bit counting logic.
    return 0;
}

/**
 * @brief Task 5: Toggle Case
 * Switches uppercase letters to lowercase and vice-versa.
 * * @param c The input character.
 * @return Toggled character if it's a letter, otherwise the character itself.
 * Example: 'A' -> 'a', 'z' -> 'Z', '!' -> '!'
 */
char toggle_case(char c)
{
    // TODO: Check ASCII ranges and apply the offset (32).
    return c;
}