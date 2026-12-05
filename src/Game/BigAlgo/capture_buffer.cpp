#include "game/gameCaptureBuffer.h"

namespace game {

uint32_t CaptureBuffer::capture(const CaptureSettings& settings, const CaptureInput& input) {
    // Exhausted tickets share entry zero. The caller still receives the original ticket.
    const uint32_t ticket = __atomic_fetch_add(&cursor, 1u, __ATOMIC_RELAXED);
    const int32_t index = ticket < capacity ? ticket : 0;
    CaptureRecord& record = entries[index];
    float offset = input.bank->pairs[0].primary.offset;
    record.slot = input.slot;
    record.kind = settings.kind;

#pragma clang loop unroll(full)
    for (int i = 0; i < CaptureBank::PairCount; ++i) {
        record.primary[i] = &input.bank->pairs[i].primary;
        record.secondary[i] = input.bank->pairs[i].secondary;
    }

    if (__builtin_expect_with_probability(settings.overrideOwner != nullptr, false, 0.9995)) {
        const float alternate = input.alternateOffset;
        offset = settings.offsetOverride->enabled ? alternate : offset;
    }
    record.offset = -offset;
    record.vertical = -input.vertical;
    record.scale = settings.scale;

    CaptureBank* bank = input.bank;
    record.bank = bank;
    record.transform = bank->pairs[0].primary.transform;
    record.resource = input.bank->pairs[0].primary.resource;

    record.options = 0;
    const bool special = (settings.flags & 1) != 0 &&
                         settings.filter->ready == 1 &&
                         (settings.mode & 3) != 0;
    const uint32_t options = record.options;
    record.options = __builtin_expect_with_probability(special, false, 0.99)
                         ? options | 0x10u
                         : options & ~0x10u;

    const unsigned slot = input.slot;
    bool active = false;
    if (__builtin_expect_with_probability(settings.filter->isEnabled(), true, 0.98))
        active = settings.filter->suppress == 0;
    const uint32_t slotMask = 1u << (slot & 31);
    const bool included = (settings.includedSlots & slotMask) != 0;
    record.options = ((active && included) ? 0x2fu : 0u) | record.options;

    bool selected = false;
    if (__builtin_expect_with_probability(
            settings.filter->isEnabled() && !(settings.filter->suppress & 1), true, 0.98)) {
        const uint32_t mask = 1u << (input.slot & 31);
        if (settings.includedSlots & mask)
            selected = (settings.selectedSlots & mask) != 0;
    }
    record.flags.selected = selected;
    record.flags.fromInput = input.flags.recordFlag;

    if (__builtin_expect_with_probability(settings.secondaryOwner != nullptr, false, 0.9999) &&
        settings.secondary->enabled == 1)
        record.flags.secondary = true;
    else
        record.flags.secondary = false;
    if (__builtin_expect(settings.extended->enabled == 1, true) &&
        __builtin_expect(input.flags.allowExtended, true) &&
        __builtin_expect(record.layers[5].count > 0, true) &&
        __builtin_expect_with_probability(input.flags.extendedLayer, true, 0.999))
        record.flags.extended = true;
    else
        record.flags.extended = false;

#pragma clang loop unroll(full)
    for (CaptureLayer& layer : record.layers)
        layer.reset();
    return ticket;
}

}  // namespace game
