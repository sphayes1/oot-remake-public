#include "game/param/phive/TailBoneResourceVariationSimPointParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::TailBoneResourceVariationSimPointParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneResourceVariationSimPointParamKeys {
inline constexpr char PointStiffnessRate[] = "PointStiffnessRate";
inline constexpr char PointDampingRate[] = "PointDampingRate";
inline constexpr char PointTwistRate[] = "PointTwistRate";
}  // namespace TailBoneResourceVariationSimPointParamKeys

namespace __attribute__((visibility("hidden"))) TailBoneResourceVariationSimPointParamDefaults {
extern const float PointStiffnessRate;  // retail default: 1.0f (@ 0x83f8acec)
extern const float PointDampingRate;  // retail default: 1.0f (@ 0x83f8acf0)
extern const float PointTwistRate;  // retail default: 1.0f (@ 0x83f8acf4)
}  // namespace TailBoneResourceVariationSimPointParamDefaults

pp::VisitResult TailBoneResourceVariationSimPointParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, TailBoneResourceVariationSimPointParamKeys::Key, m##Key, &TailBoneResourceVariationSimPointParam::m##Key##Override, \
                             Index, TailBoneResourceVariationSimPointParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TailBoneResourceVariationSimPointParam, PointStiffnessRate, 0);
    VISIT_FIELD(TailBoneResourceVariationSimPointParam, PointDampingRate, 1);
    VISIT_FIELD(TailBoneResourceVariationSimPointParam, PointTwistRate, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
