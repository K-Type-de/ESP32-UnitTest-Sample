#include "unity.h"
#include "../include/hash.h"
#include <string.h>

static const uint8_t data[] = {
    0x61, 0x62, 0x63, 0x64, 0x65, 0x66, 0x67, 0x68,
    0x69, 0x6A, 0x6B, 0x6C, 0x6D, 0x6E, 0x6F, 0x70,
};
static const uint8_t expected_hash[] = {
    0xF3, 0x9D, 0xAC, 0x6C, 0xBA, 0xBA, 0x53, 0x5E,
    0x2C, 0x20, 0x7C, 0xD0, 0xCD, 0x8F, 0x15, 0x49,
    0x74, 0x22, 0x3C, 0x84, 0x8F, 0x72, 0x7F, 0x98,
    0xB3, 0x56, 0x4C, 0xEA, 0x56, 0x9B, 0x41, 0xCF
};
static uint8_t actual_hash[32];

static void setup(void)
{
    memset(actual_hash, 0, sizeof(actual_hash));
}

TEST_CASE("Output buffer too small", "[hash]")
{
    setup();
    bool output_size = 31; // 1 byte too small
    bool result = hash_sha256(data, sizeof(data), actual_hash, output_size);
    TEST_ASSERT_FALSE(result);
}

TEST_CASE("Calculate Hash", "[hash]")
{
    setup();
    bool result = hash_sha256(data, sizeof(data), actual_hash, sizeof(actual_hash));
    TEST_ASSERT_TRUE(result);

    TEST_ASSERT_EQUAL_CHAR_ARRAY(expected_hash, actual_hash, sizeof(expected_hash));
}

