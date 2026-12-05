#include "engine/engineMultiListNode.h"

namespace engine {

void MultiListManager::unlinkAll(MultiListItem* item) {
    list0.eraseUnchecked(item);
    list1.eraseUnchecked(item);
    list2.eraseUnchecked(item);
    list3.eraseUnchecked(item);
    list4.eraseUnchecked(item);
    list5.eraseUnchecked(item);
    list6.eraseUnchecked(item);
    item->active_flags = 0;
}

}  // namespace engine
