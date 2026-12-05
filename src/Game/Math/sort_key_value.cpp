#include "game/gameSortUtil.h"

namespace game {

namespace {

inline void swapItems(SortKeyValue& a, SortKeyValue& b) {
    SortKeyValue tmp = static_cast<SortKeyValue&&>(a);
    a = static_cast<SortKeyValue&&>(b);
    b = static_cast<SortKeyValue&&>(tmp);
}

}  // namespace

template <typename Compare>
inline void sort3(SortKeyValue* x, SortKeyValue* y, SortKeyValue* z, Compare comp) {
    if (comp(*y, *x)) {
        if (comp(*z, *y)) {
            swapItems(*x, *z);
            return;
        }
        swapItems(*x, *y);
        if (comp(*z, *y)) {
            swapItems(*y, *z);
        }
        return;
    }
    if (comp(*z, *y)) {
        swapItems(*y, *z);
        if (comp(*y, *x)) {
            swapItems(*x, *y);
        }
    }
}

template <typename Compare>
inline void sort4(SortKeyValue* x1, SortKeyValue* x2, SortKeyValue* x3, SortKeyValue* x4, Compare comp) {
    sort3(x1, x2, x3, comp);
    if (comp(*x4, *x3)) {
        swapItems(*x3, *x4);
        if (comp(*x3, *x2)) {
            swapItems(*x2, *x3);
            if (comp(*x2, *x1)) {
                swapItems(*x1, *x2);
            }
        }
    }
}

template <typename Compare>
void sort5(SortKeyValue* x1, SortKeyValue* x2, SortKeyValue* x3, SortKeyValue* x4, SortKeyValue* x5,
           Compare comp) {
    sort4(x1, x2, x3, x4, comp);
    if (comp(*x5, *x4)) {
        swapItems(*x4, *x5);
        if (comp(*x4, *x3)) {
            swapItems(*x3, *x4);
            if (comp(*x3, *x2)) {
                swapItems(*x2, *x3);
                if (comp(*x2, *x1)) {
                    swapItems(*x1, *x2);
                }
            }
        }
    }
}

template void sort5<LessKey>(SortKeyValue*, SortKeyValue*, SortKeyValue*, SortKeyValue*, SortKeyValue*, LessKey);
template void sort5<GreaterKey>(SortKeyValue*, SortKeyValue*, SortKeyValue*, SortKeyValue*, SortKeyValue*, GreaterKey);

}  // namespace game
