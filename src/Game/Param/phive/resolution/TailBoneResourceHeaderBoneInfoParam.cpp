#include "game/param/phive/TailBoneResourceHeaderBoneInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderBoneInfoParamKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char EnableSimPoint[] = "EnableSimPoint";
inline constexpr char OverWriteSimPointName[] = "OverWriteSimPointName";
}  // namespace TailBoneResourceHeaderBoneInfoParamKeys

pp::VisitResult TailBoneResourceHeaderBoneInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TailBoneResourceHeaderBoneInfoParamKeys::BoneName, getBoneName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(TailBoneResourceHeaderBoneInfoParamKeys::EnableSimPoint, getEnableSimPoint()))
        return pp::VisitResult::Stop;
    if (visitor.field(TailBoneResourceHeaderBoneInfoParamKeys::OverWriteSimPointName, getOverWriteSimPointName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
