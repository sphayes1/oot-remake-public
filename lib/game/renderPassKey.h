#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game {

class RenderPassKey {
public:
    static void initializeTables();

    uint8_t mPass[3];
    int8_t mGroup;

private:
    void set(int pass, int group);

    template <size_t Count>
    static void initializeTable(RenderPassKey (&keys)[Count], const int (&passes)[Count]);

    static RenderPassKey sPrimary[44];
    static RenderPassKey sSecondary[13];
    static RenderPassKey sAlternate[12];
};

static_assert(sizeof(RenderPassKey) == 4);

}  // namespace game
