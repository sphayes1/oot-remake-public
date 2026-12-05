#include "game/param/phive/TailBoneResourceHeaderSimPointInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderSimPointInfoParamKeys {
inline constexpr char SimPointName[] = "SimPointName";
inline constexpr char TargetBoneIndex[] = "TargetBoneIndex";
}  // namespace TailBoneResourceHeaderSimPointInfoParamKeys

pp::VisitResult TailBoneResourceHeaderSimPointInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TailBoneResourceHeaderSimPointInfoParamKeys::SimPointName, getSimPointName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(TailBoneResourceHeaderSimPointInfoParamKeys::TargetBoneIndex, getTargetBoneIndex()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
