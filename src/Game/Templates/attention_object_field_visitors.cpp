#include "game/attention/gameAttentionObjectVisitors.h"

namespace game::pa {
class DetectorWallCheckParamBase;
}  // namespace game::pa

namespace pp {

template <> struct ParamParent<game::attention::ClientCheckList> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::pa::DetectorWallCheckParamCctContactResultAndCylinderShapeCast> { using Type = game::pa::DetectorWallCheckParamBase; };
template <> struct ParamParent<game::pa::DetectorWallCheckParamShapeCastBaseDir> { using Type = game::pa::DetectorWallCheckParamBase; };

extern template struct ParamTypeSlot<game::attention::ClientCheckList>;
extern template struct ParamTypeSlot<game::pa::DetectorWallCheckParamCctContactResultAndCylinderShapeCast>;
extern template struct ParamTypeSlot<game::pa::DetectorWallCheckParamShapeCastBaseDir>;
extern template class ParamClassInfo<game::pa::DetectorWallCheckParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace game::attention {

namespace [[gnu::visibility("hidden")]] ClientCheckListKeys {
inline constexpr char kCheckTypeAreaFan[] = "CheckTypeAreaFan";
inline constexpr char kCheckTypeAreaEachOther[] = "CheckTypeAreaEachOther";
inline constexpr char kCheckLine[] = "CheckLine";
inline constexpr char kCheckTypeAreaSphere[] = "CheckTypeAreaSphere";
inline constexpr char kCheckTypeAreaBox[] = "CheckTypeAreaBox";
inline constexpr char kCheckTypeAreaCylinderFan[] = "CheckTypeAreaCylinderFan";
inline constexpr char kCheckTypeAreaBase[] = "CheckTypeAreaBase";
inline constexpr char kCheckTypeAngle[] = "CheckTypeAngle";
inline constexpr char kCheckSleep[] = "CheckSleep";
inline constexpr char kCheckGameData[] = "CheckGameData";
inline constexpr char kCheckAIScheduleCheck[] = "CheckAIScheduleCheck";
inline constexpr char kCheckRideHorse[] = "CheckRideHorse";
inline constexpr char kCheckRideSpace[] = "CheckRideSpace";
inline constexpr char kCheckCharacterOn[] = "CheckCharacterOn";
inline constexpr char kCheckUITarget[] = "CheckUITarget";
inline constexpr char kCheckTerror[] = "CheckTerror";
inline constexpr char kCheckAffiliation[] = "CheckAffiliation";
inline constexpr char kCheckActionVerb[] = "CheckActionVerb";
inline constexpr char kCheckAIScheduleIsFly[] = "CheckAIScheduleIsFly";
inline constexpr char kCheckActionVerbAllSlot[] = "CheckActionVerbAllSlot";
inline constexpr char kCheckBlackBoard[] = "CheckBlackBoard";
inline constexpr char kCheckTypeAreaFanSelectPlayer[] = "CheckTypeAreaFanSelectPlayer";
inline constexpr char kCheckTimeDivision[] = "CheckTimeDivision";
inline constexpr char kCheckTag[] = "CheckTag";
inline constexpr char kCheckScreen[] = "CheckScreen";
}  // namespace ClientCheckListKeys

pp::VisitResult ClientCheckList::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = ClientCheckList;
    namespace keys = ClientCheckListKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTypeAreaFan,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTypeAreaFan, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTypeAreaEachOther,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTypeAreaEachOther, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckLine,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckLine, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTypeAreaSphere,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTypeAreaSphere, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTypeAreaBox,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTypeAreaBox, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTypeAreaCylinderFan,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTypeAreaCylinderFan, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTypeAreaBase,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTypeAreaBase, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTypeAngle,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTypeAngle, &Self::mOverrideFlags, 8))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckSleep,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckSleep, &Self::mOverrideFlags, 9))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckGameData,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckGameData, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckAIScheduleCheck,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckAIScheduleCheck, &Self::mOverrideFlags, 11))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckRideHorse,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckRideHorse, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckRideSpace,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckRideSpace, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckCharacterOn,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckCharacterOn, &Self::mOverrideFlags, 14))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckUITarget,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckUITarget, &Self::mOverrideFlags, 15))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTerror,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTerror, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckAffiliation,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckAffiliation, &Self::mOverrideFlags, 17))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckActionVerb,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckActionVerb, &Self::mOverrideFlags, 18))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckAIScheduleIsFly,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckAIScheduleIsFly, &Self::mOverrideFlags, 19))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckActionVerbAllSlot,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckActionVerbAllSlot, &Self::mOverrideFlags, 20))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckBlackBoard,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckBlackBoard, &Self::mOverrideFlags, 21))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTypeAreaFanSelectPlayer,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTypeAreaFanSelectPlayer, &Self::mOverrideFlags, 22))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTimeDivision,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTimeDivision, &Self::mOverrideFlags, 23))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckTag,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckTag, &Self::mOverrideFlags, 24))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCheckScreen,
            pp::resolveObject(*this, &Self::mParent, &Self::mCheckScreen, &Self::mOverrideFlags, 25))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult ClientCheckList::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ClientCheckList;
    namespace keys = ClientCheckListKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kCheckTypeAreaFan,
            &Self::mCheckTypeAreaFan, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckTypeAreaEachOther,
            &Self::mCheckTypeAreaEachOther, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckLine,
            &Self::mCheckLine, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckTypeAreaSphere,
            &Self::mCheckTypeAreaSphere, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckTypeAreaBox,
            &Self::mCheckTypeAreaBox, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckTypeAreaCylinderFan,
            &Self::mCheckTypeAreaCylinderFan, &Self::mOverrideFlags, 6)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckTypeAreaBase,
            &Self::mCheckTypeAreaBase, &Self::mOverrideFlags, 7)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckTypeAngle,
            &Self::mCheckTypeAngle, &Self::mOverrideFlags, 8)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckSleep,
            &Self::mCheckSleep, &Self::mOverrideFlags, 9)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckGameData,
            &Self::mCheckGameData, &Self::mOverrideFlags, 10)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckAIScheduleCheck,
            &Self::mCheckAIScheduleCheck, &Self::mOverrideFlags, 11)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckRideHorse,
            &Self::mCheckRideHorse, &Self::mOverrideFlags, 12)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckRideSpace,
            &Self::mCheckRideSpace, &Self::mOverrideFlags, 13)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckCharacterOn,
            &Self::mCheckCharacterOn, &Self::mOverrideFlags, 14)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckUITarget,
            &Self::mCheckUITarget, &Self::mOverrideFlags, 15)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckTerror,
            &Self::mCheckTerror, &Self::mOverrideFlags, 16)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckAffiliation,
            &Self::mCheckAffiliation, &Self::mOverrideFlags, 17)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckActionVerb,
            &Self::mCheckActionVerb, &Self::mOverrideFlags, 18)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckAIScheduleIsFly,
            &Self::mCheckAIScheduleIsFly, &Self::mOverrideFlags, 19)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckActionVerbAllSlot,
            &Self::mCheckActionVerbAllSlot, &Self::mOverrideFlags, 20)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckBlackBoard,
            &Self::mCheckBlackBoard, &Self::mOverrideFlags, 21)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckTypeAreaFanSelectPlayer,
            &Self::mCheckTypeAreaFanSelectPlayer, &Self::mOverrideFlags, 22)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckTimeDivision,
            &Self::mCheckTimeDivision, &Self::mOverrideFlags, 23)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckTag,
            &Self::mCheckTag, &Self::mOverrideFlags, 24)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCheckScreen,
            &Self::mCheckScreen, &Self::mOverrideFlags, 25)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamCctContactResultAndCylinderShapeCastKeys {
inline constexpr char kShapeCastParams[] = "ShapeCastParams";
inline constexpr char kFilterHitParam[] = "FilterHitParam";
}  // namespace DetectorWallCheckParamCctContactResultAndCylinderShapeCastKeys

pp::VisitResult DetectorWallCheckParamCctContactResultAndCylinderShapeCast::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = DetectorWallCheckParamCctContactResultAndCylinderShapeCast;
    namespace keys = DetectorWallCheckParamCctContactResultAndCylinderShapeCastKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kShapeCastParams,
            &Self::mShapeCastParams, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kFilterHitParam,
            &Self::mFilterHitParam, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamShapeCastBaseDirKeys {
inline constexpr char kShapeCastParams[] = "ShapeCastParams";
inline constexpr char kFilterHitParam[] = "FilterHitParam";
}  // namespace DetectorWallCheckParamShapeCastBaseDirKeys

pp::VisitResult DetectorWallCheckParamShapeCastBaseDir::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = DetectorWallCheckParamShapeCastBaseDir;
    namespace keys = DetectorWallCheckParamShapeCastBaseDirKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kShapeCastParams,
            &Self::mShapeCastParams, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kFilterHitParam,
            &Self::mFilterHitParam, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
