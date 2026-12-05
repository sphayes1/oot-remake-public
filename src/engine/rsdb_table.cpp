#include "engine/rsdb/TableBase.h"

extern "C" {
void rsdb_subobj_dtor_834bb050(void* sub);
void* rsdb_base_vfn14_834bb480(void* self, int32_t idx);
}

namespace engine::rsdb {

void TableBase0::vfn_11() {
    mRows.freeBuffer();
}

template void TableBase1<&rsdb_subobj_dtor_834bb050, nullptr>::vfn_11();
template void TableBase2<&rsdb_subobj_dtor_834bb050, &rsdb_base_vfn14_834bb480>::vfn_11();
template void* TableBase2<&rsdb_subobj_dtor_834bb050, &rsdb_base_vfn14_834bb480>::vfn_14(int32_t);

}  // namespace engine::rsdb
