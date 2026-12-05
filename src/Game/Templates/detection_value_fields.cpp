#include "game/param/gameDetectionValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::attention {

namespace [[gnu::visibility("hidden")]] CheckTypeAreaSphereKeys {
inline constexpr char kAttentionRadius[] = "AttentionRadius";
inline constexpr char kForceEditModeArea[] = "ForceEditModeArea";
inline constexpr char kModelRadius[] = "ModelRadius";
inline constexpr char kForceEditMargin[] = "ForceEditMargin";
inline constexpr char kMarginRadius[] = "MarginRadius";
inline constexpr char kAutoMarginDefault[] = "AutoMarginDefault";
inline constexpr char kAutoMarginLockOn[] = "AutoMarginLockOn";
inline constexpr char kAutoMarginBoot[] = "AutoMarginBoot";
inline constexpr char kAutoMarginPickup[] = "AutoMarginPickup";
}  // namespace CheckTypeAreaSphereKeys

pp::VisitResult CheckTypeAreaSphere::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            CheckTypeAreaBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = CheckTypeAreaSphere;
    namespace keys = CheckTypeAreaSphereKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAttentionRadius>{keys::kAttentionRadius},
        pp::ValueField<&Self::getForceEditModeArea>{keys::kForceEditModeArea},
        pp::ValueField<&Self::getModelRadius>{keys::kModelRadius},
        pp::ValueField<&Self::getForceEditMargin>{keys::kForceEditMargin},
        pp::ValueField<&Self::getMarginRadius>{keys::kMarginRadius},
        pp::ValueField<&Self::getAutoMarginDefault>{keys::kAutoMarginDefault},
        pp::ValueField<&Self::getAutoMarginLockOn>{keys::kAutoMarginLockOn},
        pp::ValueField<&Self::getAutoMarginBoot>{keys::kAutoMarginBoot},
        pp::ValueField<&Self::getAutoMarginPickup>{keys::kAutoMarginPickup});
}

}  // namespace game::attention

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorCheckParamGroundRayCastKeys {
inline constexpr char kGroundCheckLength[] = "GroundCheckLength";
inline constexpr char kRayCastStartOffset[] = "RayCastStartOffset";
inline constexpr char kRayCastEndOffset[] = "RayCastEndOffset";
}  // namespace DetectorCheckParamGroundRayCastKeys

pp::VisitResult DetectorCheckParamGroundRayCast::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            DetectorCheckParamGroundBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DetectorCheckParamGroundRayCast;
    namespace keys = DetectorCheckParamGroundRayCastKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getGroundCheckLength>{keys::kGroundCheckLength},
        pp::ValueField<&Self::getRayCastStartOffset>{keys::kRayCastStartOffset},
        pp::ValueField<&Self::getRayCastEndOffset>{keys::kRayCastEndOffset});
}

namespace [[gnu::visibility("hidden")]] DetectorForwardAroundCornerCheckParamCastShapeSphereKeys {
inline constexpr char kCastSphereUnderHeightOfsY[] = "CastSphereUnderHeightOfsY";
inline constexpr char kCastSphereRadius[] = "CastSphereRadius";
inline constexpr char kCastSphereRotAngleDeg[] = "CastSphereRotAngleDeg";
inline constexpr char kHeightMarginOfs[] = "HeightMarginOfs";
}  // namespace DetectorForwardAroundCornerCheckParamCastShapeSphereKeys

pp::VisitResult DetectorForwardAroundCornerCheckParamCastShapeSphere::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            DetectorForwardAroundCornerCheckParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DetectorForwardAroundCornerCheckParamCastShapeSphere;
    namespace keys = DetectorForwardAroundCornerCheckParamCastShapeSphereKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getCastSphereUnderHeightOfsY>{keys::kCastSphereUnderHeightOfsY},
        pp::ValueField<&Self::getCastSphereRadius>{keys::kCastSphereRadius},
        pp::ValueField<&Self::getCastSphereRotAngleDeg>{keys::kCastSphereRotAngleDeg},
        pp::ValueField<&Self::getHeightMarginOfs>{keys::kHeightMarginOfs});
}

namespace [[gnu::visibility("hidden")]] DetectorForwardAroundCornerCheckParamDividedCastShapeSphereKeys {
inline constexpr char kCastSphereUnderHeightOfsY[] = "CastSphereUnderHeightOfsY";
inline constexpr char kCastSphereRadius[] = "CastSphereRadius";
inline constexpr char kCastSphereRotAngleDeg[] = "CastSphereRotAngleDeg";
inline constexpr char kHeightMarginOfs[] = "HeightMarginOfs";
inline constexpr char kDivideNum[] = "DivideNum";
}  // namespace DetectorForwardAroundCornerCheckParamDividedCastShapeSphereKeys

pp::VisitResult DetectorForwardAroundCornerCheckParamDividedCastShapeSphere::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            DetectorForwardAroundCornerCheckParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DetectorForwardAroundCornerCheckParamDividedCastShapeSphere;
    namespace keys = DetectorForwardAroundCornerCheckParamDividedCastShapeSphereKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getCastSphereUnderHeightOfsY>{keys::kCastSphereUnderHeightOfsY},
        pp::ValueField<&Self::getCastSphereRadius>{keys::kCastSphereRadius},
        pp::ValueField<&Self::getCastSphereRotAngleDeg>{keys::kCastSphereRotAngleDeg},
        pp::ValueField<&Self::getHeightMarginOfs>{keys::kHeightMarginOfs},
        pp::ValueField<&Self::getDivideNum>{keys::kDivideNum});
}

namespace [[gnu::visibility("hidden")]] DetectorParamBackCliffHoldJudgeTypeKeys {
inline constexpr char kRelatedWallAndUpperEdgeKey[] = "RelatedWallAndUpperEdgeKey";
inline constexpr char kHeightCheckLength[] = "HeightCheckLength";
inline constexpr char kPermitGroundAngleDegree[] = "PermitGroundAngleDegree";
}  // namespace DetectorParamBackCliffHoldJudgeTypeKeys

pp::VisitResult DetectorParamBackCliffHoldJudgeType::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            DetectorParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DetectorParamBackCliffHoldJudgeType;
    namespace keys = DetectorParamBackCliffHoldJudgeTypeKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRelatedWallAndUpperEdgeKey>{keys::kRelatedWallAndUpperEdgeKey},
        pp::ValueField<&Self::getHeightCheckLength>{keys::kHeightCheckLength},
        pp::ValueField<&Self::getPermitGroundAngleDegree>{keys::kPermitGroundAngleDegree});
}

namespace [[gnu::visibility("hidden")]] DetectorParamCliffRayCastKeys {
inline constexpr char kForwardLength[] = "ForwardLength";
inline constexpr char kStartPosOffset[] = "StartPosOffset";
inline constexpr char kForwardCheckSlice[] = "ForwardCheckSlice";
inline constexpr char kHeight[] = "Height";
inline constexpr char kHeightCheckSlice[] = "HeightCheckSlice";
}  // namespace DetectorParamCliffRayCastKeys

pp::VisitResult DetectorParamCliffRayCast::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            DetectorParamCliffBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DetectorParamCliffRayCast;
    namespace keys = DetectorParamCliffRayCastKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getForwardLength>{keys::kForwardLength},
        pp::ValueField<&Self::getStartPosOffset>{keys::kStartPosOffset},
        pp::ValueField<&Self::getForwardCheckSlice>{keys::kForwardCheckSlice},
        pp::ValueField<&Self::getHeight>{keys::kHeight},
        pp::ValueField<&Self::getHeightCheckSlice>{keys::kHeightCheckSlice});
}

namespace [[gnu::visibility("hidden")]] DetectorParamPCAWallAngleKeys {
inline constexpr char kCastSphereRadius[] = "CastSphereRadius";
inline constexpr char kCastNum[] = "CastNum";
inline constexpr char kWalkableGroundAngleDegree[] = "WalkableGroundAngleDegree";
inline constexpr char kClimbUpEndOffsetY[] = "ClimbUpEndOffsetY";
inline constexpr char kDownCliffForwardPermitDist[] = "DownCliffForwardPermitDist";
inline constexpr char kForwardGroundNormalApproachRate[] = "ForwardGroundNormalApproachRate";
}  // namespace DetectorParamPCAWallAngleKeys

pp::VisitResult DetectorParamPCAWallAngle::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            DetectorParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DetectorParamPCAWallAngle;
    namespace keys = DetectorParamPCAWallAngleKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getCastSphereRadius>{keys::kCastSphereRadius},
        pp::ValueField<&Self::getCastNum>{keys::kCastNum},
        pp::ValueField<&Self::getWalkableGroundAngleDegree>{keys::kWalkableGroundAngleDegree},
        pp::ValueField<&Self::getClimbUpEndOffsetY>{keys::kClimbUpEndOffsetY},
        pp::ValueField<&Self::getDownCliffForwardPermitDist>{keys::kDownCliffForwardPermitDist},
        pp::ValueField<&Self::getForwardGroundNormalApproachRate>{keys::kForwardGroundNormalApproachRate});
}

namespace [[gnu::visibility("hidden")]] DetectorParamWallCliffMoveKeys {
inline constexpr char kFrontLenagth[] = "FrontLenagth";
inline constexpr char kSideLength[] = "SideLength";
inline constexpr char kCliffHight[] = "CliffHight";
}  // namespace DetectorParamWallCliffMoveKeys

pp::VisitResult DetectorParamWallCliffMove::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            DetectorParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DetectorParamWallCliffMove;
    namespace keys = DetectorParamWallCliffMoveKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getFrontLenagth>{keys::kFrontLenagth},
        pp::ValueField<&Self::getSideLength>{keys::kSideLength},
        pp::ValueField<&Self::getCliffHight>{keys::kCliffHight});
}

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamCylinderCastBaseDirKeys {
inline constexpr char kRadiusScale[] = "RadiusScale";
inline constexpr char kIsUseOfsFromDetectBasePosY[] = "IsUseOfsFromDetectBasePosY";
inline constexpr char kWallCheckHeightOfsTop[] = "WallCheckHeightOfsTop";
inline constexpr char kWallCheckHeightOfsBottom[] = "WallCheckHeightOfsBottom";
inline constexpr char kCheckLength[] = "CheckLength";
}  // namespace DetectorWallCheckParamCylinderCastBaseDirKeys

pp::VisitResult DetectorWallCheckParamCylinderCastBaseDir::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            DetectorWallCheckParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DetectorWallCheckParamCylinderCastBaseDir;
    namespace keys = DetectorWallCheckParamCylinderCastBaseDirKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRadiusScale>{keys::kRadiusScale},
        pp::ValueField<&Self::getIsUseOfsFromDetectBasePosY>{keys::kIsUseOfsFromDetectBasePosY},
        pp::ValueField<&Self::getWallCheckHeightOfsTop>{keys::kWallCheckHeightOfsTop},
        pp::ValueField<&Self::getWallCheckHeightOfsBottom>{keys::kWallCheckHeightOfsBottom},
        pp::ValueField<&Self::getCheckLength>{keys::kCheckLength});
}

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamCylinderShapeCastZeroKeys {
inline constexpr char kWallCheckRadiusOfs[] = "WallCheckRadiusOfs";
inline constexpr char kSecondCheckRadiusScale[] = "SecondCheckRadiusScale";
inline constexpr char kIsUseOfsFromDetectBasePosY[] = "IsUseOfsFromDetectBasePosY";
inline constexpr char kWallCheckHeightOfsTop[] = "WallCheckHeightOfsTop";
inline constexpr char kWallCheckHeightOfsBottom[] = "WallCheckHeightOfsBottom";
}  // namespace DetectorWallCheckParamCylinderShapeCastZeroKeys

pp::VisitResult DetectorWallCheckParamCylinderShapeCastZero::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            DetectorWallCheckParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DetectorWallCheckParamCylinderShapeCastZero;
    namespace keys = DetectorWallCheckParamCylinderShapeCastZeroKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getWallCheckRadiusOfs>{keys::kWallCheckRadiusOfs},
        pp::ValueField<&Self::getSecondCheckRadiusScale>{keys::kSecondCheckRadiusScale},
        pp::ValueField<&Self::getIsUseOfsFromDetectBasePosY>{keys::kIsUseOfsFromDetectBasePosY},
        pp::ValueField<&Self::getWallCheckHeightOfsTop>{keys::kWallCheckHeightOfsTop},
        pp::ValueField<&Self::getWallCheckHeightOfsBottom>{keys::kWallCheckHeightOfsBottom});
}

}  // namespace game::pa

namespace game::perception {

namespace [[gnu::visibility("hidden")]] GlobalSettingKeys {
inline constexpr char kSightMistRatioParam[] = "SightMistRatioParam";
inline constexpr char kSightThunderRatioParam[] = "SightThunderRatioParam";
inline constexpr char kSightThunderRainRatioParam[] = "SightThunderRainRatioParam";
inline constexpr char kSightSandStormRatioParam[] = "SightSandStormRatioParam";
inline constexpr char kSightCaveRatioParam[] = "SightCaveRatioParam";
inline constexpr char kSightSkyRatioParam[] = "SightSkyRatioParam";
inline constexpr char kSightUnderGroundRatioParam[] = "SightUnderGroundRatioParam";
inline constexpr char kSightNoSightGrassHeight[] = "SightNoSightGrassHeight";
inline constexpr char kSightGrassIgnoreUpAngle[] = "SightGrassIgnoreUpAngle";
inline constexpr char kHearingRainyNoiseParam[] = "HearingRainyNoiseParam";
inline constexpr char kHearingRainyNoiseRatio[] = "HearingRainyNoiseRatio";
inline constexpr char kHearingCaveScaleRatio[] = "HearingCaveScaleRatio";
inline constexpr char kHearingThunderRatioParam[] = "HearingThunderRatioParam";
inline constexpr char kHearingThunderRainRatioParam[] = "HearingThunderRainRatioParam";
inline constexpr char kHearingMistRatioParam[] = "HearingMistRatioParam";
inline constexpr char kHearingSandStormRatioParam[] = "HearingSandStormRatioParam";
inline constexpr char kHearingCaveRatioParam[] = "HearingCaveRatioParam";
inline constexpr char kHearingSkyRatioParam[] = "HearingSkyRatioParam";
inline constexpr char kHearingUnderGroundRatioParam[] = "HearingUnderGroundRatioParam";
inline constexpr char kEmitTerrorSpeed[] = "EmitTerrorSpeed";
inline constexpr char kEmitTerrorSpeedSpecialPower[] = "EmitTerrorSpeed_SpecialPower";
inline constexpr char kStopTerrorSpeed[] = "StopTerrorSpeed";
inline constexpr char kEmitTerrorKeepTime[] = "EmitTerrorKeepTime";
inline constexpr char kTerrorFilterTable[] = "TerrorFilterTable";
inline constexpr char kTerrorLevelCheckRadius[] = "TerrorLevelCheckRadius";
inline constexpr char kTerrorLevelHuge[] = "TerrorLevelHuge";
inline constexpr char kTerrorLevelWeapon[] = "TerrorLevelWeapon";
}  // namespace GlobalSettingKeys

pp::VisitResult GlobalSetting::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = GlobalSetting;
    namespace keys = GlobalSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getSightMistRatioParam>{keys::kSightMistRatioParam},
        pp::ValueField<&Self::getSightThunderRatioParam>{keys::kSightThunderRatioParam},
        pp::ValueField<&Self::getSightThunderRainRatioParam>{keys::kSightThunderRainRatioParam},
        pp::ValueField<&Self::getSightSandStormRatioParam>{keys::kSightSandStormRatioParam},
        pp::ValueField<&Self::getSightCaveRatioParam>{keys::kSightCaveRatioParam},
        pp::ValueField<&Self::getSightSkyRatioParam>{keys::kSightSkyRatioParam},
        pp::ValueField<&Self::getSightUnderGroundRatioParam>{keys::kSightUnderGroundRatioParam},
        pp::ValueField<&Self::getSightNoSightGrassHeight>{keys::kSightNoSightGrassHeight},
        pp::ValueField<&Self::getSightGrassIgnoreUpAngle>{keys::kSightGrassIgnoreUpAngle},
        pp::ValueField<&Self::getHearingRainyNoiseParam>{keys::kHearingRainyNoiseParam},
        pp::ValueField<&Self::getHearingRainyNoiseRatio>{keys::kHearingRainyNoiseRatio},
        pp::ValueField<&Self::getHearingCaveScaleRatio>{keys::kHearingCaveScaleRatio},
        pp::ValueField<&Self::getHearingThunderRatioParam>{keys::kHearingThunderRatioParam},
        pp::ValueField<&Self::getHearingThunderRainRatioParam>{keys::kHearingThunderRainRatioParam},
        pp::ValueField<&Self::getHearingMistRatioParam>{keys::kHearingMistRatioParam},
        pp::ValueField<&Self::getHearingSandStormRatioParam>{keys::kHearingSandStormRatioParam},
        pp::ValueField<&Self::getHearingCaveRatioParam>{keys::kHearingCaveRatioParam},
        pp::ValueField<&Self::getHearingSkyRatioParam>{keys::kHearingSkyRatioParam},
        pp::ValueField<&Self::getHearingUnderGroundRatioParam>{keys::kHearingUnderGroundRatioParam},
        pp::ValueField<&Self::getEmitTerrorSpeed>{keys::kEmitTerrorSpeed},
        pp::ValueField<&Self::getEmitTerrorSpeedSpecialPower>{keys::kEmitTerrorSpeedSpecialPower},
        pp::ValueField<&Self::getStopTerrorSpeed>{keys::kStopTerrorSpeed},
        pp::ValueField<&Self::getEmitTerrorKeepTime>{keys::kEmitTerrorKeepTime},
        pp::ValueField<&Self::getTerrorFilterTable>{keys::kTerrorFilterTable},
        pp::ValueField<&Self::getTerrorLevelCheckRadius>{keys::kTerrorLevelCheckRadius},
        pp::ValueField<&Self::getTerrorLevelHuge>{keys::kTerrorLevelHuge},
        pp::ValueField<&Self::getTerrorLevelWeapon>{keys::kTerrorLevelWeapon});
}

}  // namespace game::perception

namespace game::sweepout {

namespace [[gnu::visibility("hidden")]] PosInfoOffsetFromActorPosKeys {
inline constexpr char kIsCalcByWorld[] = "IsCalcByWorld";
inline constexpr char kPosOffset[] = "PosOffset";
inline constexpr char kRotOffset[] = "RotOffset";
}  // namespace PosInfoOffsetFromActorPosKeys

pp::VisitResult PosInfoOffsetFromActorPos::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            PosInfoBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PosInfoOffsetFromActorPos;
    namespace keys = PosInfoOffsetFromActorPosKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsCalcByWorld>{keys::kIsCalcByWorld},
        pp::ValueField<&Self::getPosOffset>{keys::kPosOffset},
        pp::ValueField<&Self::getRotOffset>{keys::kRotOffset});
}

namespace [[gnu::visibility("hidden")]] SweepOutCheckBoneToBoneCapsuleKeys {
inline constexpr char kBoneName0[] = "BoneName0";
inline constexpr char kLocalOfs0[] = "LocalOfs0";
inline constexpr char kBoneName1[] = "BoneName1";
inline constexpr char kLocalOfs1[] = "LocalOfs1";
inline constexpr char kCapsuleRadius[] = "CapsuleRadius";
}  // namespace SweepOutCheckBoneToBoneCapsuleKeys

pp::VisitResult SweepOutCheckBoneToBoneCapsule::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            SweepOutCheckBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = SweepOutCheckBoneToBoneCapsule;
    namespace keys = SweepOutCheckBoneToBoneCapsuleKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBoneName0>{keys::kBoneName0},
        pp::ValueField<&Self::getLocalOfs0>{keys::kLocalOfs0},
        pp::ValueField<&Self::getBoneName1>{keys::kBoneName1},
        pp::ValueField<&Self::getLocalOfs1>{keys::kLocalOfs1},
        pp::ValueField<&Self::getCapsuleRadius>{keys::kCapsuleRadius});
}

}  // namespace game::sweepout
