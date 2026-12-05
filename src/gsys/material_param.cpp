#include "gsys/gsysMaterialParam.h"

namespace gsys {

void applyMaterialParam(MaterialParamHolder* holder, int32_t idx) {
    holder->applyParam(idx);
}

}  // namespace gsys
