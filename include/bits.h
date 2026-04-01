#include <stdint.h>

/* Set up for C function definitions, even when using C++ */
#ifdef __cplusplus
extern "C" {
#endif

#define set_bitm(mask, bit) ((mask)1u << (bit))
#define set_bit(bit) quest_set_bitm(uint64_t, bit)

#define one_bit_set(n) ((n) && !((n) & ((n) - 1)))

#define is_pow2(n) (((n) == 1) ? 0 : one_bit_set((n)))

#define lsb(n) ((n) & (-(n)))

    extern int msb32_index(uint32_t n);
    extern uint32_t msb32(uint32_t n);
    extern int lsb32_index(uint32_t n);
    extern uint32_t bit_width32(uint32_t n);

    extern int msb64_index(uint64_t n);
    extern uint64_t msb64(uint64_t n);
    extern int lsb64_index(uint64_t n);
    extern uint64_t bit_width64(uint64_t n);

/* Ends C function definitions when using C++ */
#ifdef __cplusplus
}
#endif
