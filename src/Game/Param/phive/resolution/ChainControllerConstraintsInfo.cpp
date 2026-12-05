#include "game/param/phive/ChainControllerConstraintsInfo.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ChainControllerConstraintsInfoKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace ChainControllerConstraintsInfoKeys

pp::VisitResult ChainControllerConstraintsInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ChainControllerConstraintsInfoKeys::ParamVariationName, getParamVariationName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChainControllerConstraintsInfoKeys::FilePath, getFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
