#include "game/param/camera/LockOnParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::camera::LockOnParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::camera::LockOnParamLockOnFramingPosTypeValue>;
extern template class TypedParam<game::camera::LockOnParamLockOnFramingTopPosTypeValue>;
extern template class TypedParam<game::camera::LockOnParamTalkTargetActorPosCalcTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) LockOnParamKeys {
inline constexpr char IsHugeHeight[] = "IsHugeHeight";
inline constexpr char IsUseDynamicHeight[] = "IsUseDynamicHeight";
inline constexpr char IsUseNewLockOnParam[] = "IsUseNewLockOnParam";
inline constexpr char OptLockOnLatMax[] = "OptLockOnLatMax";
inline constexpr char IsSlowDownCameraRotIfNear[] = "IsSlowDownCameraRotIfNear";
inline constexpr char StartSlowDownDistXZ[] = "StartSlowDownDistXZ";
inline constexpr char EndSlowDownDistXZ[] = "EndSlowDownDistXZ";
inline constexpr char OBBMarginRadius[] = "OBBMarginRadius";
inline constexpr char OBBMarginOfs[] = "OBBMarginOfs";
inline constexpr char OBBMarginRotOfsDegree[] = "OBBMarginRotOfsDegree";
inline constexpr char InvalidRotOBBMaringWithActorMtx[] = "InvalidRotOBBMaringWithActorMtx";
inline constexpr char FramingTopOBBMarginRadius[] = "FramingTopOBBMarginRadius";
inline constexpr char FramingTopOBBMarginOfs[] = "FramingTopOBBMarginOfs";
inline constexpr char FramingTopOBBMarginRotOfsDegree[] = "FramingTopOBBMarginRotOfsDegree";
inline constexpr char FramingTopInvalidRotOBBMaring[] = "FramingTopInvalidRotOBBMaring";
inline constexpr char LockOnFramingPosType[] = "LockOnFramingPosType";
inline constexpr char LockOnFramingTopPosType[] = "LockOnFramingTopPosType";
inline constexpr char TargetLookAtPosOfsOnEventTalk[] = "TargetLookAtPosOfsOnEventTalk";
inline constexpr char UpdateTargetPosRestartMarginOfs[] = "UpdateTargetPosRestartMarginOfs";
inline constexpr char OBBMarginRadiusOnEventTalk[] = "OBBMarginRadiusOnEventTalk";
inline constexpr char OBBMarginOfsOnEventTalk[] = "OBBMarginOfsOnEventTalk";
inline constexpr char MaringRadiusScaleOnApproach[] = "MaringRadiusScaleOnApproach";
inline constexpr char TalkTargetActorPosCalcType[] = "TalkTargetActorPosCalcType";
inline constexpr char EnableOffsetForCounterTable[] = "EnableOffsetForCounterTable";
inline constexpr char IsUseWideRange[] = "IsUseWideRange";
inline constexpr char WideRangeMultRate[] = "WideRangeMultRate";
}  // namespace LockOnParamKeys

namespace __attribute__((visibility("hidden"))) LockOnParamDefaults {
extern const bool IsHugeHeight;  // retail default: false (@ 0x83f220cf)
extern const bool IsUseDynamicHeight;  // retail default: false (@ 0x83f220d0)
extern const bool IsUseNewLockOnParam;  // retail default: false (@ 0x83f220d1)
extern const float OptLockOnLatMax;  // retail default: -1.0f (@ 0x83f220d4)
extern const bool IsSlowDownCameraRotIfNear;  // retail default: false (@ 0x83f220d8)
extern const float StartSlowDownDistXZ;  // retail default: 5.0f (@ 0x83f220dc)
extern const float EndSlowDownDistXZ;  // retail default: 1.0f (@ 0x83f220e0)
extern const sead::Vector3f OBBMarginRadius;
extern const sead::Vector3f OBBMarginOfs;
extern const sead::Vector3f OBBMarginRotOfsDegree;
extern const bool InvalidRotOBBMaringWithActorMtx;  // retail default: true (@ 0x83f22108)
extern const sead::Vector3f FramingTopOBBMarginRadius;
extern const sead::Vector3f FramingTopOBBMarginOfs;
extern const sead::Vector3f FramingTopOBBMarginRotOfsDegree;
extern const bool FramingTopInvalidRotOBBMaring;  // retail default: true (@ 0x83f22130)
extern const LockOnParamLockOnFramingPosTypeValue LockOnFramingPosType;
extern const LockOnParamLockOnFramingTopPosTypeValue LockOnFramingTopPosType;
extern const sead::Vector3f TargetLookAtPosOfsOnEventTalk;
extern const float UpdateTargetPosRestartMarginOfs;  // retail default: -1.0f (@ 0x83f22148)
extern const sead::Vector3f OBBMarginRadiusOnEventTalk;
extern const sead::Vector3f OBBMarginOfsOnEventTalk;
extern const sead::Vector3f MaringRadiusScaleOnApproach;
extern const LockOnParamTalkTargetActorPosCalcTypeValue TalkTargetActorPosCalcType;
extern const bool EnableOffsetForCounterTable;  // retail default: false (@ 0x83f22174)
extern const bool IsUseWideRange;  // retail default: false (@ 0x83f22175)
extern const float WideRangeMultRate;  // retail default: 1.0f (@ 0x83f22178)
}  // namespace LockOnParamDefaults

pp::VisitResult LockOnParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LockOnParamKeys::Key, m##Key, &LockOnParam::m##Key##Override, \
                             Index, LockOnParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LockOnParam, IsHugeHeight, 0);
    VISIT_FIELD(LockOnParam, IsUseDynamicHeight, 1);
    VISIT_FIELD(LockOnParam, IsUseNewLockOnParam, 2);
    VISIT_FIELD(LockOnParam, OptLockOnLatMax, 3);
    VISIT_FIELD(LockOnParam, IsSlowDownCameraRotIfNear, 4);
    VISIT_FIELD(LockOnParam, StartSlowDownDistXZ, 5);
    VISIT_FIELD(LockOnParam, EndSlowDownDistXZ, 6);
    VISIT_FIELD(LockOnParam, OBBMarginRadius, 7);
    VISIT_FIELD(LockOnParam, OBBMarginOfs, 8);
    VISIT_FIELD(LockOnParam, OBBMarginRotOfsDegree, 9);
    VISIT_FIELD(LockOnParam, InvalidRotOBBMaringWithActorMtx, 10);
    VISIT_FIELD(LockOnParam, FramingTopOBBMarginRadius, 11);
    VISIT_FIELD(LockOnParam, FramingTopOBBMarginOfs, 12);
    VISIT_FIELD(LockOnParam, FramingTopOBBMarginRotOfsDegree, 13);
    VISIT_FIELD(LockOnParam, FramingTopInvalidRotOBBMaring, 14);
    VISIT_FIELD(LockOnParam, LockOnFramingPosType, 15);
    VISIT_FIELD(LockOnParam, LockOnFramingTopPosType, 16);
    VISIT_FIELD(LockOnParam, TargetLookAtPosOfsOnEventTalk, 17);
    VISIT_FIELD(LockOnParam, UpdateTargetPosRestartMarginOfs, 18);
    VISIT_FIELD(LockOnParam, OBBMarginRadiusOnEventTalk, 19);
    VISIT_FIELD(LockOnParam, OBBMarginOfsOnEventTalk, 20);
    VISIT_FIELD(LockOnParam, MaringRadiusScaleOnApproach, 21);
    VISIT_FIELD(LockOnParam, TalkTargetActorPosCalcType, 22);
    VISIT_FIELD(LockOnParam, EnableOffsetForCounterTable, 23);
    VISIT_FIELD(LockOnParam, IsUseWideRange, 24);
    VISIT_FIELD(LockOnParam, WideRangeMultRate, 25);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult LockOnParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(LockOnParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(IsHugeHeight);
    VISIT_VALUE(IsUseDynamicHeight);
    VISIT_VALUE(IsUseNewLockOnParam);
    VISIT_VALUE(OptLockOnLatMax);
    VISIT_VALUE(IsSlowDownCameraRotIfNear);
    VISIT_VALUE(StartSlowDownDistXZ);
    VISIT_VALUE(EndSlowDownDistXZ);
    VISIT_VALUE(OBBMarginRadius);
    VISIT_VALUE(OBBMarginOfs);
    VISIT_VALUE(OBBMarginRotOfsDegree);
    VISIT_VALUE(InvalidRotOBBMaringWithActorMtx);
    VISIT_VALUE(FramingTopOBBMarginRadius);
    VISIT_VALUE(FramingTopOBBMarginOfs);
    VISIT_VALUE(FramingTopOBBMarginRotOfsDegree);
    VISIT_VALUE(FramingTopInvalidRotOBBMaring);
    VISIT_VALUE(LockOnFramingPosType);
    VISIT_VALUE(LockOnFramingTopPosType);
    VISIT_VALUE(TargetLookAtPosOfsOnEventTalk);
    VISIT_VALUE(UpdateTargetPosRestartMarginOfs);
    VISIT_VALUE(OBBMarginRadiusOnEventTalk);
    VISIT_VALUE(OBBMarginOfsOnEventTalk);
    VISIT_VALUE(MaringRadiusScaleOnApproach);
    VISIT_VALUE(TalkTargetActorPosCalcType);
    VISIT_VALUE(EnableOffsetForCounterTable);
    VISIT_VALUE(IsUseWideRange);
    VISIT_VALUE(WideRangeMultRate);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
