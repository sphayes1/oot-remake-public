/* Diagnostic only. Character reads in this copy use ordinary C loads. */
#include <stdint.h>

uint32_t resource_text_has_prefix_834ad3d0(
    const unsigned char * volatile const *text_slot,
    const unsigned char * volatile const *prefix_slot)
{
    const unsigned char *prefix = *prefix_slot;
    unsigned char prefix_byte = *prefix++;

    if (prefix_byte == 0)
        return 1;

    const unsigned char *text = *text_slot;

    for (;;) {
        unsigned char text_byte = *text++;

        if (text_byte != prefix_byte)
            return 0;

        prefix_byte = *prefix++;
        if (prefix_byte == 0)
            return 1;
    }
}