#include <stdint.h>

_Static_assert(sizeof(uintptr_t) == 8, "Requires a 64-bit address space");

/*
 * Reconstruction assumptions: the table roles and field names are provisional.
 * In pinned retail, the linker binds all three distinct symbols to 0x84d66b80,
 * making the write path unreachable.
 */
extern unsigned char reconstructed_table_begin[];
extern unsigned char reconstructed_table_end[];
extern uint64_t reconstructed_counter;

uint32_t register_entry_full_80e4d090(uint64_t x0, uint64_t x1, uint64_t x2)
{
    if (x2 == 0)
        return UINT32_MAX;

    uint64_t begin = (uint64_t)(uintptr_t)reconstructed_table_begin;
    uint64_t end = (uint64_t)(uintptr_t)reconstructed_table_end;
    uint64_t difference = end - begin;

    /* On this target, a signed right shift copies the sign bit. */
    _Static_assert((int64_t)UINT64_MAX == -1 && ((int64_t)-2 >> 1) == -1,
                   "Requires two's-complement conversion and arithmetic shift");
    uint64_t shifted = (uint64_t)((int64_t)difference >> 3);
    uint64_t capacity = shifted * UINT64_C(0xaaaaaaaaaaaaaaab);

    uint64_t initial = __atomic_load_n(&reconstructed_counter, __ATOMIC_RELAXED);
    if (capacity <= initial)
        return UINT32_MAX;

    uint64_t old = __atomic_fetch_add(&reconstructed_counter, UINT64_C(1),
                                      __ATOMIC_ACQ_REL);
    if (capacity <= old)
        return UINT32_MAX;

    uint64_t address = begin + old * UINT64_C(24);
    uint64_t *slot = (uint64_t *)(uintptr_t)address;
    slot[0] = x0; /* provisional field 0 */
    slot[1] = x1; /* provisional field 1 */
    slot[2] = x2; /* provisional field 2 */
    return 0;
}