#pragma once

#include <stdint.h>

namespace game {

template <typename T>
inline void swapSortValue(T& a, T& b) {
    T tmp = static_cast<T&&>(a);
    a = static_cast<T&&>(b);
    b = static_cast<T&&>(tmp);
}

template <typename T, typename Cmp>
inline unsigned sortThreeValues(T& x, T& y, T& z, Cmp cmp) {
    unsigned count = 0;
    if (!cmp(y, x)) {
        if (!cmp(z, y)) {
            return count;
        }
        swapSortValue(y, z);
        count = 1;
        if (cmp(y, x)) {
            swapSortValue(x, y);
            count = 2;
        }
        return count;
    }
    if (cmp(z, y)) {
        swapSortValue(x, z);
        return 1;
    }
    swapSortValue(x, y);
    count = 1;
    if (cmp(z, y)) {
        swapSortValue(y, z);
        count = 2;
    }
    return count;
}

template <typename T, typename Cmp>
inline unsigned sortFourValues(T& x1, T& x2, T& x3, T& x4, Cmp cmp) {
    unsigned count = sortThreeValues(x1, x2, x3, cmp);
    if (cmp(x4, x3)) {
        swapSortValue(x3, x4);
        ++count;
        if (cmp(x3, x2)) {
            swapSortValue(x2, x3);
            ++count;
            if (cmp(x2, x1)) {
                swapSortValue(x1, x2);
                ++count;
            }
        }
    }
    return count;
}

template <typename T, typename Cmp>
inline unsigned sortFiveValues(T& x1, T& x2, T& x3, T& x4, T& x5, Cmp cmp) {
    unsigned count = sortFourValues(x1, x2, x3, x4, cmp);
    if (cmp(x5, x4)) {
        swapSortValue(x4, x5);
        ++count;
        if (cmp(x4, x3)) {
            swapSortValue(x3, x4);
            ++count;
            if (cmp(x3, x2)) {
                swapSortValue(x2, x3);
                ++count;
                if (cmp(x2, x1)) {
                    swapSortValue(x1, x2);
                    ++count;
                }
            }
        }
    }
    return count;
}

struct PriorityKeyEntryU64 {
    uint64_t mPayload;
    uint64_t mKey;
};

struct PriorityKeyEntryS32 {
    uint64_t mPayload;
    int32_t mKey;
    uint32_t mFlags;
};

void sortFivePriorityU64Asc(PriorityKeyEntryU64& a, PriorityKeyEntryU64& b, PriorityKeyEntryU64& c,
                            PriorityKeyEntryU64& d, PriorityKeyEntryU64& e);

void sortFivePriorityS32Desc(PriorityKeyEntryS32& a, PriorityKeyEntryS32& b, PriorityKeyEntryS32& c,
                             PriorityKeyEntryS32& d, PriorityKeyEntryS32& e);

}  // namespace game
