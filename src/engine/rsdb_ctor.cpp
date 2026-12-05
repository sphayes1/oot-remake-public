#include "engine/rsdb/TableBase.h"

namespace engine::rsdb {

UIScreenTable* createUIScreenTable(sead::Heap* heap) {
    UIScreenTable* self = static_cast<UIScreenTable*>(operator_new_heap(0x38, heap, 8));
    self->f20 = 0;
    self->f28 = 0;
    self->f30 = 0;
    self->namePair.s10 = rsdb_empty_str;
    self->namePair.s18 = rsdb_empty_str;
    self->vtable = rsdb_uiscreen_vt;
    self->f08 = 0;
    return self;
}

}  // namespace engine::rsdb
