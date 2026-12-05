#include "game/param/phive/HelperBoneParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBoneParamKeys {
inline constexpr char UseBoneNamesOrderAsTopology[] = "UseBoneNamesOrderAsTopology";
}  // namespace HelperBoneParamKeys

pp::VisitResult HelperBoneParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HelperBoneParamKeys::UseBoneNamesOrderAsTopology, getUseBoneNamesOrderAsTopology()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
