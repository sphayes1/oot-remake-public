#include "game/param/phive/BoneRotateInertialAngleLimitModifierParams.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class BoneRotateInertialBase; }

namespace pp {
template <> struct ParamParent<phive::BoneRotateInertialAngleLimitModifierParams> { using Type = phive::BoneRotateInertialBase; };
extern template class ParamClassInfo<phive::BoneRotateInertialBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneRotateInertialAngleLimitModifierParamsLimitAxisBaseSpaceValue>;
extern template class TypedParam<phive::BoneRotateInertialAngleLimitModifierParamsRollAxisValue>;
extern template class TypedParam<phive::BoneRotateInertialAngleLimitModifierParamsSubBoneLengthCalcModeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotateInertialAngleLimitModifierParamsKeys {
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char UseInputRotAsBase[] = "UseInputRotAsBase";
inline constexpr char AngleLimitX[] = "AngleLimitX";
inline constexpr char AngleLimitMaxX[] = "AngleLimitMaxX";
inline constexpr char AngleLimitMinX[] = "AngleLimitMinX";
inline constexpr char AngleLimitY[] = "AngleLimitY";
inline constexpr char AngleLimitMaxY[] = "AngleLimitMaxY";
inline constexpr char AngleLimitMinY[] = "AngleLimitMinY";
inline constexpr char AngleLimitZ[] = "AngleLimitZ";
inline constexpr char AngleLimitMaxZ[] = "AngleLimitMaxZ";
inline constexpr char AngleLimitMinZ[] = "AngleLimitMinZ";
inline constexpr char UseSubstitute[] = "UseSubstitute";
inline constexpr char SubstituteBoneName[] = "SubstituteBoneName";
inline constexpr char SubstitueUpAxis[] = "SubstitueUpAxis";
inline constexpr char FlipSubUpAxisIfRightBone[] = "FlipSubUpAxisIfRightBone";
inline constexpr char SubBoneLengthCalcMode[] = "SubBoneLengthCalcMode";
inline constexpr char SubFixedBoneLength[] = "SubFixedBoneLength";
inline constexpr char SubBoneTransOffset[] = "SubBoneTransOffset";
inline constexpr char SubUseLocalAxisAsBase[] = "SubUseLocalAxisAsBase";
inline constexpr char SubLimitAxisBaseSpace[] = "SubLimitAxisBaseSpace";
inline constexpr char SubUseInputRotAsBase[] = "SubUseInputRotAsBase";
inline constexpr char SubAngleLimitX[] = "SubAngleLimitX";
inline constexpr char SubAngleLimitMaxX[] = "SubAngleLimitMaxX";
inline constexpr char SubAngleLimitMinX[] = "SubAngleLimitMinX";
inline constexpr char SubAngleLimitY[] = "SubAngleLimitY";
inline constexpr char SubAngleLimitMaxY[] = "SubAngleLimitMaxY";
inline constexpr char SubAngleLimitMinY[] = "SubAngleLimitMinY";
inline constexpr char SubAngleLimitZ[] = "SubAngleLimitZ";
inline constexpr char SubAngleLimitMaxZ[] = "SubAngleLimitMaxZ";
inline constexpr char SubAngleLimitMinZ[] = "SubAngleLimitMinZ";
inline constexpr char SubstituteRollAxis[] = "SubstituteRollAxis";
inline constexpr char UseSubPosCalcInWater[] = "UseSubPosCalcInWater";
}  // namespace BoneRotateInertialAngleLimitModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneRotateInertialAngleLimitModifierParamsDefaults {
extern const BoneRotateInertialAngleLimitModifierParamsRollAxisValue RollAxis;
extern const bool UseLocalAxisAsBase;  // retail default: true (@ 0x83f89e8c)
extern const BoneRotateInertialAngleLimitModifierParamsLimitAxisBaseSpaceValue LimitAxisBaseSpace;
extern const bool UseInputRotAsBase;  // retail default: true (@ 0x83f89e94)
extern const bool AngleLimitX;  // retail default: false (@ 0x83f89e95)
extern const float AngleLimitMaxX;  // retail default: 180.0f (@ 0x83f89e98)
extern const float AngleLimitMinX;  // retail default: -180.0f (@ 0x83f89e9c)
extern const bool AngleLimitY;  // retail default: false (@ 0x83f89ea0)
extern const float AngleLimitMaxY;  // retail default: 180.0f (@ 0x83f89ea4)
extern const float AngleLimitMinY;  // retail default: -180.0f (@ 0x83f89ea8)
extern const bool AngleLimitZ;  // retail default: false (@ 0x83f89eac)
extern const float AngleLimitMaxZ;  // retail default: 180.0f (@ 0x83f89eb0)
extern const float AngleLimitMinZ;  // retail default: -180.0f (@ 0x83f89eb4)
extern const bool UseSubstitute;  // retail default: false (@ 0x83f89eb8)
extern const sead::SafeString SubstituteBoneName;
extern const BoneRotateInertialAngleLimitModifierParamsRollAxisValue SubstitueUpAxis;
extern const bool FlipSubUpAxisIfRightBone;  // retail default: false (@ 0x83f89ec0)
extern const BoneRotateInertialAngleLimitModifierParamsSubBoneLengthCalcModeValue SubBoneLengthCalcMode;
extern const float SubFixedBoneLength;  // retail default: 0.1f (@ 0x83f89ec8)
extern const sead::Vector3f SubBoneTransOffset;
extern const bool SubUseLocalAxisAsBase;  // retail default: true (@ 0x83f89ed8)
extern const BoneRotateInertialAngleLimitModifierParamsLimitAxisBaseSpaceValue SubLimitAxisBaseSpace;
extern const bool SubUseInputRotAsBase;  // retail default: true (@ 0x83f89ee0)
extern const bool SubAngleLimitX;  // retail default: false (@ 0x83f89ee1)
extern const float SubAngleLimitMaxX;  // retail default: 180.0f (@ 0x83f89ee4)
extern const float SubAngleLimitMinX;  // retail default: -180.0f (@ 0x83f89ee8)
extern const bool SubAngleLimitY;  // retail default: false (@ 0x83f89eec)
extern const float SubAngleLimitMaxY;  // retail default: 180.0f (@ 0x83f89ef0)
extern const float SubAngleLimitMinY;  // retail default: -180.0f (@ 0x83f89ef4)
extern const bool SubAngleLimitZ;  // retail default: false (@ 0x83f89ef8)
extern const float SubAngleLimitMaxZ;  // retail default: 180.0f (@ 0x83f89efc)
extern const float SubAngleLimitMinZ;  // retail default: -180.0f (@ 0x83f89f00)
extern const BoneRotateInertialAngleLimitModifierParamsRollAxisValue SubstituteRollAxis;
extern const bool UseSubPosCalcInWater;  // retail default: false (@ 0x83f89f08)
}  // namespace BoneRotateInertialAngleLimitModifierParamsDefaults

pp::VisitResult BoneRotateInertialAngleLimitModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, BoneRotateInertialAngleLimitModifierParamsKeys::Key, m##Key, &BoneRotateInertialAngleLimitModifierParams::m##Key##Override, \
                             Index, BoneRotateInertialAngleLimitModifierParamsDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, RollAxis, 0);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, UseLocalAxisAsBase, 1);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, LimitAxisBaseSpace, 2);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, UseInputRotAsBase, 3);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, AngleLimitX, 4);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, AngleLimitMaxX, 5);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, AngleLimitMinX, 6);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, AngleLimitY, 7);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, AngleLimitMaxY, 8);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, AngleLimitMinY, 9);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, AngleLimitZ, 10);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, AngleLimitMaxZ, 11);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, AngleLimitMinZ, 12);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, UseSubstitute, 13);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubstituteBoneName, 14);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubstitueUpAxis, 15);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, FlipSubUpAxisIfRightBone, 16);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubBoneLengthCalcMode, 17);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubFixedBoneLength, 18);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubBoneTransOffset, 19);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubUseLocalAxisAsBase, 20);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubLimitAxisBaseSpace, 21);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubUseInputRotAsBase, 22);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubAngleLimitX, 23);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubAngleLimitMaxX, 24);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubAngleLimitMinX, 25);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubAngleLimitY, 26);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubAngleLimitMaxY, 27);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubAngleLimitMinY, 28);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubAngleLimitZ, 29);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubAngleLimitMaxZ, 30);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubAngleLimitMinZ, 31);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, SubstituteRollAxis, 32);
    VISIT_FIELD(BoneRotateInertialAngleLimitModifierParams, UseSubPosCalcInWater, 33);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
