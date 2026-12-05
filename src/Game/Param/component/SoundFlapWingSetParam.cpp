#include "game/param/component/SoundFlapWingSetParam.h"

namespace pp {
template <> struct ParamParent<game::component::SoundFlapWingSetParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SoundFlapWingSetParamKeys {
inline constexpr char RootBoneLeft[] = "RootBoneLeft";
inline constexpr char WingBoneLeft[] = "WingBoneLeft";
inline constexpr char ElbowBoneLeft[] = "ElbowBoneLeft";
inline constexpr char RootBoneRight[] = "RootBoneRight";
inline constexpr char WingBoneRight[] = "WingBoneRight";
inline constexpr char ElbowBoneRight[] = "ElbowBoneRight";
inline constexpr char FrontBone[] = "FrontBone";
}  // namespace SoundFlapWingSetParamKeys

namespace __attribute__((visibility("hidden"))) SoundFlapWingSetParamDefaults {
extern const sead::SafeString RootBoneLeft;
extern const sead::SafeString WingBoneLeft;
extern const sead::SafeString ElbowBoneLeft;
extern const sead::SafeString RootBoneRight;
extern const sead::SafeString WingBoneRight;
extern const sead::SafeString ElbowBoneRight;
extern const sead::SafeString FrontBone;
}  // namespace SoundFlapWingSetParamDefaults

pp::VisitResult SoundFlapWingSetParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, SoundFlapWingSetParamKeys::Key, m##Key, &SoundFlapWingSetParam::m##Key##Override, \
                             Index, SoundFlapWingSetParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SoundFlapWingSetParam, RootBoneLeft, 0);
    VISIT_FIELD(SoundFlapWingSetParam, WingBoneLeft, 1);
    VISIT_FIELD(SoundFlapWingSetParam, ElbowBoneLeft, 2);
    VISIT_FIELD(SoundFlapWingSetParam, RootBoneRight, 3);
    VISIT_FIELD(SoundFlapWingSetParam, WingBoneRight, 4);
    VISIT_FIELD(SoundFlapWingSetParam, ElbowBoneRight, 5);
    VISIT_FIELD(SoundFlapWingSetParam, FrontBone, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
