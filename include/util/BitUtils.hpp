#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>

template<size_t bit_count>
using uint_bits_t = std::conditional_t<bit_count <= 8, uint8_t,
                    std::conditional_t<bit_count <= 16, uint16_t,
                    std::conditional_t<bit_count <= 32, uint32_t,
                    uint64_t>>>;
template<size_t bit_count>
using int_bits_t = std::conditional_t<bit_count <= 8, int8_t,
                    std::conditional_t<bit_count <= 16, int16_t,
                    std::conditional_t<bit_count <= 32, int32_t,
                    int64_t>>>;