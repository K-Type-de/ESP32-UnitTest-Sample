#include "hash.h"
#include "mbedtls/sha256.h"
#include "esp_log.h"

const char* TAG = "Hash";

bool hash_sha256(const uint8_t *input, size_t input_len, uint8_t *output, size_t output_len)
{
    if (output_len < 32)
    {
        ESP_LOGE(TAG, "Output buffer must be at least 32 bytes");
        return false;
    }
    int ret = mbedtls_sha256(input, input_len, output, 0);
    if (ret != 0)
    {
        ESP_LOGE(TAG, "Failed to calculate SHA-256 hash: %d", ret);
        return false;
    }
    return true;
}


