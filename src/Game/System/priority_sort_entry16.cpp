#include "game/gamePrioritySort5.h"

namespace game {

void sortFivePriorityU64Asc(PriorityKeyEntryU64& a, PriorityKeyEntryU64& b, PriorityKeyEntryU64& c,
                            PriorityKeyEntryU64& d, PriorityKeyEntryU64& e) {
    sortFiveValues(a, b, c, d, e,
                   [](const PriorityKeyEntryU64& lhs, const PriorityKeyEntryU64& rhs) {
                       return lhs.mKey < rhs.mKey;
                   });
}

void sortFivePriorityS32Desc(PriorityKeyEntryS32& a, PriorityKeyEntryS32& b, PriorityKeyEntryS32& c,
                             PriorityKeyEntryS32& d, PriorityKeyEntryS32& e) {
    sortFiveValues(a, b, c, d, e,
                   [](const PriorityKeyEntryS32& lhs, const PriorityKeyEntryS32& rhs) {
                       return lhs.mKey > rhs.mKey;
                   });
}

}  // namespace game
