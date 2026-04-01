#include "bits.h"

#ifdef _MSC_VER
#include <intrin.h>
#endif /* _MSC_VER */

#ifndef HAS_ATTRIBUTE
#ifdef __has_attribute
#define HAS_ATTRIBUTE(x) __has_attribute(x)
#else
#define
#endif /* __has_attribute */
#endif /* !HAS_ATTRIBUTE */

int msb32_index(uint32_t n)
{
    if (n == 0) {
        return -1;
    }

#if (defined(__GNUC__) && (__GNUC__ >= 4)) || defined(__clang__)
    return 31 - __builtin_clz(n);
#elif defined(_MSC_VER)
    unsigned long index;
    _BitScanReverse(&index, n);
    return (int)index;
#else
    int i = 0;
    n >>= 1;
    while (n) {
        n >>= 1;
        ++i;
    }
    return i;
#endif /*  (defined(__GNUC__) && (__GNUC__ >= 4)) || defined(__clang__) */
}

uint32_t msb32(uint32_t n)
{
    if (n == 0) {
        return 0;
    }
    return 1u << msb32_index(n);
}

int lsb32_index(uint32_t n)
{
    if (n == 0) {
        return -1;
    }

#if (defined(__GNUC__) && (__GNUC__ >= 4)) || defined(__clang__)
    return __builtin_ctz(n);
#elif defined(_MSC_VER)
    unsigned long index;
    _BitScanForward(&index, n);
    return (int)index;
#else
    int i = 0;
    while ((n & 0x00000001) == 0) {
        n >>= 1;
        ++i;
    }
    return i;
#endif /*  (defined(__GNUC__) && (__GNUC__ >= 4)) || defined(__clang__) */
}

uint32_t bit_width32(uint32_t n)
{
    if (n == 0) {
        return 0;
    }
    return msb32_index(n) + 1;
}

int msb64_index(uint64_t n)
{
    if (n == 0) {
        return -1;
    }

#if (defined(__GNUC__) && (__GNUC__ >= 4)) || defined(__clang__)
    return 63 - __builtin_clzll(n);
#elif defined(_MSC_VER)
    unsigned long index;
    _BitScanReverse64(&index, n);
    return (int)index;
#else
    int i = 0;
    n >>= 1;
    while (n) {
        n >>= 1;
        ++i;
    }
    return i;
#endif /*  (defined(__GNUC__) && (__GNUC__ >= 4)) || defined(__clang__) */
}

uint64_t msb64(uint64_t n)
{
    if (n == 0) {
        return 0;
    }
    return UINT64_C(1) << msb64_index(n);
}

int lsb64_index(uint64_t n)
{
    if (n == 0) {
        return -1;
    }

#if (defined(__GNUC__) && (__GNUC__ >= 4)) || defined(__clang__)
    return __builtin_ctzll(n);
#elif defined(_MSC_VER)
    unsigned long index;
    _BitScanForward64(&index, n);
    return (int)index;
#else
    int i = 0;
    while ((n & 0x0000000000000001) == 0) {
        n >>= 1;
        ++i;
    }
    return i;
#endif /*  (defined(__GNUC__) && (__GNUC__ >= 4)) || defined(__clang__) */
}

uint64_t bit_width64(uint64_t n)
{
    if (n == 0) {
        return 0;
    }
    return msb64_index(n) + 1;
}
