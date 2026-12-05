#include "pp/registrations/attentionObjectMembers.h"

namespace engine::actor {
class GameParameterBase;
}  // namespace engine::actor

namespace game::pa {
class DetectorForwardAroundCornerCheckParamBase;
class DetectorWallCheckParamBase;
}  // namespace game::pa

namespace pp {

template <> struct ParamParent<game::pa::DetectorForwardAroundCornerCheckParamDividedCastShapeSphere> { using Type = game::pa::DetectorForwardAroundCornerCheckParamBase; };
template <> struct ParamParent<game::pa::DetectorWallCheckParamCylinderCastBaseDir> { using Type = game::pa::DetectorWallCheckParamBase; };
template <> struct ParamParent<game::pa::DetectorWallCheckParamCylinderShapeCastZero> { using Type = game::pa::DetectorWallCheckParamBase; };
template <> struct ParamParent<game::pa::FilterHitParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::perception::GlobalSetting> { using Type = engine::actor::GameParameterBase; };

extern template struct ParamTypeSlot<game::pa::DetectorForwardAroundCornerCheckParamDividedCastShapeSphere>;
extern template struct ParamTypeSlot<game::pa::DetectorWallCheckParamCylinderCastBaseDir>;
extern template struct ParamTypeSlot<game::pa::DetectorWallCheckParamCylinderShapeCastZero>;
extern template struct ParamTypeSlot<game::pa::FilterHitParamBase>;
extern template struct ParamTypeSlot<game::perception::GlobalSetting>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class ParamClassInfo<game::pa::DetectorForwardAroundCornerCheckParamBase>;
extern template class ParamClassInfo<game::pa::DetectorWallCheckParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorForwardAroundCornerCheckParamDividedCastShapeSphereObjectKeys {
inline constexpr char kShapeCastParams[] = "ShapeCastParams";
inline constexpr char kFilterHitParam[] = "FilterHitParam";
}  // namespace DetectorForwardAroundCornerCheckParamDividedCastShapeSphereObjectKeys

pp::VisitResult DetectorForwardAroundCornerCheckParamDividedCastShapeSphereObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = DetectorForwardAroundCornerCheckParamDividedCastShapeSphereObjectMembers;
    namespace keys = DetectorForwardAroundCornerCheckParamDividedCastShapeSphereObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DetectorForwardAroundCornerCheckParamDividedCastShapeSphere, true>(*this, visitor, keys::kShapeCastParams,
            &Self::mShapeCastParams, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DetectorForwardAroundCornerCheckParamDividedCastShapeSphere, false>(*this, visitor, keys::kFilterHitParam,
            &Self::mFilterHitParam, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamCylinderCastBaseDirObjectKeys {
inline constexpr char kShapeCastParams[] = "ShapeCastParams";
inline constexpr char kFilterHitParam[] = "FilterHitParam";
}  // namespace DetectorWallCheckParamCylinderCastBaseDirObjectKeys

pp::VisitResult DetectorWallCheckParamCylinderCastBaseDirObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = DetectorWallCheckParamCylinderCastBaseDirObjectMembers;
    namespace keys = DetectorWallCheckParamCylinderCastBaseDirObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DetectorWallCheckParamCylinderCastBaseDir, true>(*this, visitor, keys::kShapeCastParams,
            &Self::mShapeCastParams, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DetectorWallCheckParamCylinderCastBaseDir, false>(*this, visitor, keys::kFilterHitParam,
            &Self::mFilterHitParam, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamCylinderShapeCastZeroObjectKeys {
inline constexpr char kShapeCastParams[] = "ShapeCastParams";
inline constexpr char kFilterHitParam[] = "FilterHitParam";
}  // namespace DetectorWallCheckParamCylinderShapeCastZeroObjectKeys

pp::VisitResult DetectorWallCheckParamCylinderShapeCastZeroObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = DetectorWallCheckParamCylinderShapeCastZeroObjectMembers;
    namespace keys = DetectorWallCheckParamCylinderShapeCastZeroObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DetectorWallCheckParamCylinderShapeCastZero, true>(*this, visitor, keys::kShapeCastParams,
            &Self::mShapeCastParams, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DetectorWallCheckParamCylinderShapeCastZero, false>(*this, visitor, keys::kFilterHitParam,
            &Self::mFilterHitParam, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] FilterHitParamBaseObjectKeys {
inline constexpr char kPermitUserShapeTags[] = "PermitUserShapeTags";
inline constexpr char kForbidUserShapeTags[] = "ForbidUserShapeTags";
}  // namespace FilterHitParamBaseObjectKeys

pp::VisitResult FilterHitParamBaseObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = FilterHitParamBaseObjectMembers;
    namespace keys = FilterHitParamBaseObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FilterHitParamBase, true>(*this, visitor, keys::kPermitUserShapeTags,
            &Self::mPermitUserShapeTags, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FilterHitParamBase, false>(*this, visitor, keys::kForbidUserShapeTags,
            &Self::mForbidUserShapeTags, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

namespace game::perception {

namespace [[gnu::visibility("hidden")]] GlobalSettingObjectKeys {
inline constexpr char kSightRainyRatioParam[] = "SightRainyRatioParam";
inline constexpr char kSightSnowRatioParam[] = "SightSnowRatioParam";
inline constexpr char kSightTreeDiscoverRatioParam[] = "SightTreeDiscoverRatioParam";
inline constexpr char kSightTreeAlertRatioParam[] = "SightTreeAlertRatioParam";
inline constexpr char kHearingRainyRatioParam[] = "HearingRainyRatioParam";
inline constexpr char kHearingSnowRatioParam[] = "HearingSnowRatioParam";
}  // namespace GlobalSettingObjectKeys

pp::VisitResult GlobalSettingObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = GlobalSettingObjectMembers;
    namespace keys = GlobalSettingObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GlobalSetting, true>(*this, visitor, keys::kSightRainyRatioParam,
            &Self::mSightRainyRatioParam, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GlobalSetting, false>(*this, visitor, keys::kSightSnowRatioParam,
            &Self::mSightSnowRatioParam, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GlobalSetting, false>(*this, visitor, keys::kSightTreeDiscoverRatioParam,
            &Self::mSightTreeDiscoverRatioParam, &Self::mOverrideFlags, 9))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GlobalSetting, false>(*this, visitor, keys::kSightTreeAlertRatioParam,
            &Self::mSightTreeAlertRatioParam, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GlobalSetting, false>(*this, visitor, keys::kHearingRainyRatioParam,
            &Self::mHearingRainyRatioParam, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GlobalSetting, false>(*this, visitor, keys::kHearingSnowRatioParam,
            &Self::mHearingSnowRatioParam, &Self::mOverrideFlags, 17))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
