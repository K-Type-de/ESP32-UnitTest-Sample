#pragma once
#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Calculates the SHA-256 hash of the input data.
 * @param input Pointer to the input data.
 * @param input_len Length of the input data.
 * @param output Pointer to a 32-byte buffer to store the hash result.
 * @param output_len Length of the output buffer, must be at least 32 bytes.
 * @return true if the hash was calculated successfully, false otherwise.
 */
bool hash_sha256(const uint8_t *input, size_t input_len, uint8_t *output, size_t output_len);

#ifdef __cplusplus
}
#endif
