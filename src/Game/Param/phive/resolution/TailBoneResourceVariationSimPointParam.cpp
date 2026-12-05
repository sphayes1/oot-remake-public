#include "game/param/phive/TailBoneResourceVariationSimPointParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneResourceVariationSimPointParamKeys {
inline constexpr char PointStiffnessRate[] = "PointStiffnessRate";
inline constexpr char PointDampingRate[] = "PointDampingRate";
inline constexpr char PointTwistRate[] = "PointTwistRate";
}  // namespace TailBoneResourceVariationSimPointParamKeys

pp::VisitResult TailBoneResourceVariationSimPointParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TailBoneResourceVariationSimPointParamKeys::PointStiffnessRate, getPointStiffnessRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(TailBoneResourceVariationSimPointParamKeys::PointDampingRate, getPointDampingRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(TailBoneResourceVariationSimPointParamKeys::PointTwistRate, getPointTwistRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
