#include "game/param/phive/BoneRotationLimitModifierParams.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class BoneModifierBase; }

namespace pp {
template <> struct ParamParent<phive::BoneRotationLimitModifierParams> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneRotationLimitModifierParamsBaseSpaceValue>;
extern template class TypedParam<phive::BoneRotationLimitModifierParamsRollAxisValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotationLimitModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char AcceptLerpRate[] = "AcceptLerpRate";
inline constexpr char UseSubstitute[] = "UseSubstitute";
inline constexpr char SubstituteBoneName[] = "SubstituteBoneName";
inline constexpr char SubstituteRollAxis[] = "SubstituteRollAxis";
inline constexpr char UseInputRotAsBase[] = "UseInputRotAsBase";
inline constexpr char LocalRotX[] = "LocalRotX";
inline constexpr char LocalRotY[] = "LocalRotY";
inline constexpr char LocalRotZ[] = "LocalRotZ";
inline constexpr char ModelRotX[] = "ModelRotX";
inline constexpr char ModelRotY[] = "ModelRotY";
inline constexpr char ModelRotZ[] = "ModelRotZ";
inline constexpr char WorldRotX[] = "WorldRotX";
inline constexpr char WorldRotY[] = "WorldRotY";
inline constexpr char WorldRotZ[] = "WorldRotZ";
inline constexpr char EnableX[] = "EnableX";
inline constexpr char LimitXPlus[] = "LimitXPlus";
inline constexpr char LimitXMinus[] = "LimitXMinus";
inline constexpr char EnableY[] = "EnableY";
inline constexpr char LimitYPlus[] = "LimitYPlus";
inline constexpr char LimitYMinus[] = "LimitYMinus";
inline constexpr char EnableZ[] = "EnableZ";
inline constexpr char LimitZPlus[] = "LimitZPlus";
inline constexpr char LimitZMinus[] = "LimitZMinus";
}  // namespace BoneRotationLimitModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneRotationLimitModifierParamsDefaults {
extern const BoneRotationLimitModifierParamsBaseSpaceValue BaseSpace;
extern const bool UseLocalAxisAsBase;  // retail default: true (@ 0x83f89f3c)
extern const BoneRotationLimitModifierParamsBaseSpaceValue LimitAxisBaseSpace;
extern const BoneRotationLimitModifierParamsRollAxisValue RollAxis;
extern const float AcceptLerpRate;  // retail default: 0.25f (@ 0x83f89f48)
extern const bool UseSubstitute;  // retail default: false (@ 0x83f89f4c)
extern const sead::SafeString SubstituteBoneName;
extern const BoneRotationLimitModifierParamsRollAxisValue SubstituteRollAxis;
extern const bool UseInputRotAsBase;  // retail default: true (@ 0x83f89f54)
extern const float LocalRotX;  // retail default: 0.0f (@ 0x83f89f58)
extern const float LocalRotY;  // retail default: 0.0f (@ 0x83f89f5c)
extern const float LocalRotZ;  // retail default: 0.0f (@ 0x83f89f60)
extern const float ModelRotX;  // retail default: 0.0f (@ 0x83f89f64)
extern const float ModelRotY;  // retail default: 0.0f (@ 0x83f89f68)
extern const float ModelRotZ;  // retail default: 0.0f (@ 0x83f89f6c)
extern const float WorldRotX;  // retail default: 0.0f (@ 0x83f89f70)
extern const float WorldRotY;  // retail default: 0.0f (@ 0x83f89f74)
extern const float WorldRotZ;  // retail default: 0.0f (@ 0x83f89f78)
extern const bool EnableX;  // retail default: false (@ 0x83f89f7c)
extern const float LimitXPlus;  // retail default: 0.0f (@ 0x83f89f80)
extern const float LimitXMinus;  // retail default: 0.0f (@ 0x83f89f84)
extern const bool EnableY;  // retail default: false (@ 0x83f89f88)
extern const float LimitYPlus;  // retail default: 0.0f (@ 0x83f89f8c)
extern const float LimitYMinus;  // retail default: 0.0f (@ 0x83f89f90)
extern const bool EnableZ;  // retail default: false (@ 0x83f89f94)
extern const float LimitZPlus;  // retail default: 0.0f (@ 0x83f89f98)
extern const float LimitZMinus;  // retail default: 0.0f (@ 0x83f89f9c)
}  // namespace BoneRotationLimitModifierParamsDefaults

pp::VisitResult BoneRotationLimitModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, BoneRotationLimitModifierParamsKeys::Key, m##Key, &BoneRotationLimitModifierParams::m##Key##Override, \
                             Index, BoneRotationLimitModifierParamsDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BoneRotationLimitModifierParams, BaseSpace, 0);
    VISIT_FIELD(BoneRotationLimitModifierParams, UseLocalAxisAsBase, 1);
    VISIT_FIELD(BoneRotationLimitModifierParams, LimitAxisBaseSpace, 2);
    VISIT_FIELD(BoneRotationLimitModifierParams, RollAxis, 3);
    VISIT_FIELD(BoneRotationLimitModifierParams, AcceptLerpRate, 4);
    VISIT_FIELD(BoneRotationLimitModifierParams, UseSubstitute, 5);
    VISIT_FIELD(BoneRotationLimitModifierParams, SubstituteBoneName, 6);
    VISIT_FIELD(BoneRotationLimitModifierParams, SubstituteRollAxis, 7);
    VISIT_FIELD(BoneRotationLimitModifierParams, UseInputRotAsBase, 8);
    VISIT_FIELD(BoneRotationLimitModifierParams, LocalRotX, 9);
    VISIT_FIELD(BoneRotationLimitModifierParams, LocalRotY, 10);
    VISIT_FIELD(BoneRotationLimitModifierParams, LocalRotZ, 11);
    VISIT_FIELD(BoneRotationLimitModifierParams, ModelRotX, 12);
    VISIT_FIELD(BoneRotationLimitModifierParams, ModelRotY, 13);
    VISIT_FIELD(BoneRotationLimitModifierParams, ModelRotZ, 14);
    VISIT_FIELD(BoneRotationLimitModifierParams, WorldRotX, 15);
    VISIT_FIELD(BoneRotationLimitModifierParams, WorldRotY, 16);
    VISIT_FIELD(BoneRotationLimitModifierParams, WorldRotZ, 17);
    VISIT_FIELD(BoneRotationLimitModifierParams, EnableX, 18);
    VISIT_FIELD(BoneRotationLimitModifierParams, LimitXPlus, 19);
    VISIT_FIELD(BoneRotationLimitModifierParams, LimitXMinus, 20);
    VISIT_FIELD(BoneRotationLimitModifierParams, EnableY, 21);
    VISIT_FIELD(BoneRotationLimitModifierParams, LimitYPlus, 22);
    VISIT_FIELD(BoneRotationLimitModifierParams, LimitYMinus, 23);
    VISIT_FIELD(BoneRotationLimitModifierParams, EnableZ, 24);
    VISIT_FIELD(BoneRotationLimitModifierParams, LimitZPlus, 25);
    VISIT_FIELD(BoneRotationLimitModifierParams, LimitZMinus, 26);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
