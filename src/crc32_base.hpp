
#pragma once

#include <cinttypes>
#include <cstddef>


template <uint32_t CRC_POLY>
uint32_t crc32_base(uint8_t *data, size_t data_bytes);

template <uint32_t CRC_POLY>
uint32_t crc32_base(uint8_t *data, size_t data_bytes, uint32_t checksum);

