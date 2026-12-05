#include "game/param/gameActorComponentValueAccess.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace [[gnu::visibility("hidden")]] AttentionSenderParamValueAccess {
pp::VisitResult visitBase(AttentionSenderParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsAttackedAnytime[] = "IsAttackedAnytime";
inline constexpr char kIsAttackTargetForLookAtOnly[] = "IsAttackTargetForLookAtOnly";
inline constexpr char kIsLookAtTarget[] = "IsLookAtTarget";
inline constexpr char kIsDrawnShieldTarget[] = "IsDrawnShieldTarget";
inline constexpr char kIsAxisYNegate[] = "IsAxisYNegate";
inline constexpr char kRideScale[] = "RideScale";

bool& getIsAttackedAnytime(AttentionSenderParam& owner);
bool& getIsAttackTargetForLookAtOnly(AttentionSenderParam& owner);
bool& getIsLookAtTarget(AttentionSenderParam& owner);
bool& getIsDrawnShieldTarget(AttentionSenderParam& owner);
bool& getIsAxisYNegate(AttentionSenderParam& owner);
float& getRideScale(AttentionSenderParam& owner);
}  // namespace AttentionSenderParamValueAccess

pp::VisitResult visitValues(AttentionSenderParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = AttentionSenderParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsAttackedAnytime>{fields::kIsAttackedAnytime},
        pp::AccessorValueField<&fields::getIsAttackTargetForLookAtOnly>{fields::kIsAttackTargetForLookAtOnly},
        pp::AccessorValueField<&fields::getIsLookAtTarget>{fields::kIsLookAtTarget},
        pp::AccessorValueField<&fields::getIsDrawnShieldTarget>{fields::kIsDrawnShieldTarget},
        pp::AccessorValueField<&fields::getIsAxisYNegate>{fields::kIsAxisYNegate},
        pp::AccessorValueField<&fields::getRideScale>{fields::kRideScale});
}

namespace [[gnu::visibility("hidden")]] DuplicatedModelParamValueAccess {
pp::VisitResult visitBase(DuplicatedModelParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kDuplicatedModelNum[] = "DuplicatedModelNum";
inline constexpr char kIsUseLight[] = "IsUseLight";
inline constexpr char kLightColor[] = "LightColor";
inline constexpr char kLightIntensity[] = "LightIntensity";
inline constexpr char kLightSourceRadius[] = "LightSourceRadius";

int& getDuplicatedModelNum(DuplicatedModelParam& owner);
bool& getIsUseLight(DuplicatedModelParam& owner);
pp::Color4f& getLightColor(DuplicatedModelParam& owner);
float& getLightIntensity(DuplicatedModelParam& owner);
float& getLightSourceRadius(DuplicatedModelParam& owner);
}  // namespace DuplicatedModelParamValueAccess

pp::VisitResult visitValues(DuplicatedModelParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DuplicatedModelParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDuplicatedModelNum>{fields::kDuplicatedModelNum},
        pp::AccessorValueField<&fields::getIsUseLight>{fields::kIsUseLight},
        pp::AccessorValueField<&fields::getLightColor>{fields::kLightColor},
        pp::AccessorValueField<&fields::getLightIntensity>{fields::kLightIntensity},
        pp::AccessorValueField<&fields::getLightSourceRadius>{fields::kLightSourceRadius});
}

namespace [[gnu::visibility("hidden")]] PerceptionEmitterParamValueAccess {
pp::VisitResult visitBase(PerceptionEmitterParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kSubLayerSensor[] = "SubLayerSensor";
inline constexpr char kIsResidentEmitter[] = "IsResidentEmitter";
inline constexpr char kNoiseAndTerrorOnlyEmitter[] = "NoiseAndTerrorOnlyEmitter";
inline constexpr char kIsCreateStaticRigidBody[] = "IsCreateStaticRigidBody";
inline constexpr char kNoEmitUntilConditionsMet[] = "NoEmitUntilConditionsMet";

sead::SafeString& getSubLayerSensor(PerceptionEmitterParam& owner);
bool& getIsResidentEmitter(PerceptionEmitterParam& owner);
bool& getNoiseAndTerrorOnlyEmitter(PerceptionEmitterParam& owner);
bool& getIsCreateStaticRigidBody(PerceptionEmitterParam& owner);
bool& getNoEmitUntilConditionsMet(PerceptionEmitterParam& owner);
}  // namespace PerceptionEmitterParamValueAccess

pp::VisitResult visitValues(PerceptionEmitterParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PerceptionEmitterParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getSubLayerSensor>{fields::kSubLayerSensor},
        pp::AccessorValueField<&fields::getIsResidentEmitter>{fields::kIsResidentEmitter},
        pp::AccessorValueField<&fields::getNoiseAndTerrorOnlyEmitter>{fields::kNoiseAndTerrorOnlyEmitter},
        pp::AccessorValueField<&fields::getIsCreateStaticRigidBody>{fields::kIsCreateStaticRigidBody},
        pp::AccessorValueField<&fields::getNoEmitUntilConditionsMet>{fields::kNoEmitUntilConditionsMet});
}

namespace [[gnu::visibility("hidden")]] PerimeterAnalyserParamValueAccess {
inline constexpr char kCharacterHeight[] = "CharacterHeight";
inline constexpr char kCharacterRadius[] = "CharacterRadius";
inline constexpr char kCharacterHeightStep[] = "CharacterHeightStep";
inline constexpr char kCharacterHeightShoulder[] = "CharacterHeightShoulder";

float& getCharacterHeight(PerimeterAnalyserParam& owner);
float& getCharacterRadius(PerimeterAnalyserParam& owner);
float& getCharacterHeightStep(PerimeterAnalyserParam& owner);
float& getCharacterHeightShoulder(PerimeterAnalyserParam& owner);
}  // namespace PerimeterAnalyserParamValueAccess

pp::VisitResult visitValues(PerimeterAnalyserParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PerimeterAnalyserParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCharacterHeight>{fields::kCharacterHeight},
        pp::AccessorValueField<&fields::getCharacterRadius>{fields::kCharacterRadius},
        pp::AccessorValueField<&fields::getCharacterHeightStep>{fields::kCharacterHeightStep},
        pp::AccessorValueField<&fields::getCharacterHeightShoulder>{fields::kCharacterHeightShoulder});
}

namespace [[gnu::visibility("hidden")]] SheathParamValueAccess {
pp::VisitResult visitBase(SheathParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsQuiver[] = "IsQuiver";
inline constexpr char kSheathTransOffset[] = "SheathTransOffset";
inline constexpr char kSheathRotateOffset[] = "SheathRotateOffset";
inline constexpr char kBindBoneName[] = "BindBoneName";
inline constexpr char kIsOnlyExist[] = "IsOnlyExist";

bool& getIsQuiver(SheathParam& owner);
sead::Vector3f& getSheathTransOffset(SheathParam& owner);
sead::Vector3f& getSheathRotateOffset(SheathParam& owner);
sead::SafeString& getBindBoneName(SheathParam& owner);
bool& getIsOnlyExist(SheathParam& owner);
}  // namespace SheathParamValueAccess

pp::VisitResult visitValues(SheathParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SheathParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsQuiver>{fields::kIsQuiver},
        pp::AccessorValueField<&fields::getSheathTransOffset>{fields::kSheathTransOffset},
        pp::AccessorValueField<&fields::getSheathRotateOffset>{fields::kSheathRotateOffset},
        pp::AccessorValueField<&fields::getBindBoneName>{fields::kBindBoneName},
        pp::AccessorValueField<&fields::getIsOnlyExist>{fields::kIsOnlyExist});
}

namespace [[gnu::visibility("hidden")]] ShopParamValueAccess {
inline constexpr char kIsBottleShop[] = "IsBottleShop";
inline constexpr char kGoodsFrontOffsetPosFromCamera[] = "GoodsFrontOffsetPosFromCamera";
inline constexpr char kGoodsOffsetPosFromCamera[] = "GoodsOffsetPosFromCamera";
inline constexpr char kIsNeedSetDefaultFocus[] = "IsNeedSetDefaultFocus";
inline constexpr char kDefaultFocusGameData[] = "DefaultFocusGameData";

bool& getIsBottleShop(ShopParam& owner);
float& getGoodsFrontOffsetPosFromCamera(ShopParam& owner);
sead::Vector3f& getGoodsOffsetPosFromCamera(ShopParam& owner);
bool& getIsNeedSetDefaultFocus(ShopParam& owner);
sead::SafeString& getDefaultFocusGameData(ShopParam& owner);
}  // namespace ShopParamValueAccess

pp::VisitResult visitValues(ShopParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ShopParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsBottleShop>{fields::kIsBottleShop},
        pp::AccessorValueField<&fields::getGoodsFrontOffsetPosFromCamera>{fields::kGoodsFrontOffsetPosFromCamera},
        pp::AccessorValueField<&fields::getGoodsOffsetPosFromCamera>{fields::kGoodsOffsetPosFromCamera},
        pp::AccessorValueField<&fields::getIsNeedSetDefaultFocus>{fields::kIsNeedSetDefaultFocus},
        pp::AccessorValueField<&fields::getDefaultFocusGameData>{fields::kDefaultFocusGameData});
}

namespace [[gnu::visibility("hidden")]] SoundFlapParamValueAccess {
pp::VisitResult visitBase(SoundFlapParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsDisableFlapUp[] = "IsDisableFlapUp";
inline constexpr char kStopThreshold[] = "StopThreshold";
inline constexpr char kIsEnableFallSound[] = "IsEnableFallSound";
inline constexpr char kEmitInterval[] = "EmitInterval";
inline constexpr char kIsMergedEmit[] = "IsMergedEmit";
inline constexpr char kEmitLimitFrame[] = "EmitLimitFrame";
inline constexpr char kIsEnableControllEmitPos[] = "IsEnableControllEmitPos";
inline constexpr char kMaxEmitNum[] = "MaxEmitNum";

bool& getIsDisableFlapUp(SoundFlapParam& owner);
float& getStopThreshold(SoundFlapParam& owner);
bool& getIsEnableFallSound(SoundFlapParam& owner);
int& getEmitInterval(SoundFlapParam& owner);
bool& getIsMergedEmit(SoundFlapParam& owner);
float& getEmitLimitFrame(SoundFlapParam& owner);
bool& getIsEnableControllEmitPos(SoundFlapParam& owner);
int& getMaxEmitNum(SoundFlapParam& owner);
}  // namespace SoundFlapParamValueAccess

pp::VisitResult visitValues(SoundFlapParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SoundFlapParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsDisableFlapUp>{fields::kIsDisableFlapUp},
        pp::AccessorValueField<&fields::getStopThreshold>{fields::kStopThreshold},
        pp::AccessorValueField<&fields::getIsEnableFallSound>{fields::kIsEnableFallSound},
        pp::AccessorValueField<&fields::getEmitInterval>{fields::kEmitInterval},
        pp::AccessorValueField<&fields::getIsMergedEmit>{fields::kIsMergedEmit},
        pp::AccessorValueField<&fields::getEmitLimitFrame>{fields::kEmitLimitFrame},
        pp::AccessorValueField<&fields::getIsEnableControllEmitPos>{fields::kIsEnableControllEmitPos},
        pp::AccessorValueField<&fields::getMaxEmitNum>{fields::kMaxEmitNum});
}

namespace [[gnu::visibility("hidden")]] SoundFlapWingSetParamValueAccess {
inline constexpr char kRootBoneLeft[] = "RootBoneLeft";
inline constexpr char kWingBoneLeft[] = "WingBoneLeft";
inline constexpr char kElbowBoneLeft[] = "ElbowBoneLeft";
inline constexpr char kRootBoneRight[] = "RootBoneRight";
inline constexpr char kWingBoneRight[] = "WingBoneRight";
inline constexpr char kElbowBoneRight[] = "ElbowBoneRight";
inline constexpr char kFrontBone[] = "FrontBone";

sead::SafeString& getRootBoneLeft(SoundFlapWingSetParam& owner);
sead::SafeString& getWingBoneLeft(SoundFlapWingSetParam& owner);
sead::SafeString& getElbowBoneLeft(SoundFlapWingSetParam& owner);
sead::SafeString& getRootBoneRight(SoundFlapWingSetParam& owner);
sead::SafeString& getWingBoneRight(SoundFlapWingSetParam& owner);
sead::SafeString& getElbowBoneRight(SoundFlapWingSetParam& owner);
sead::SafeString& getFrontBone(SoundFlapWingSetParam& owner);
}  // namespace SoundFlapWingSetParamValueAccess

pp::VisitResult visitValues(SoundFlapWingSetParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SoundFlapWingSetParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getRootBoneLeft>{fields::kRootBoneLeft},
        pp::AccessorValueField<&fields::getWingBoneLeft>{fields::kWingBoneLeft},
        pp::AccessorValueField<&fields::getElbowBoneLeft>{fields::kElbowBoneLeft},
        pp::AccessorValueField<&fields::getRootBoneRight>{fields::kRootBoneRight},
        pp::AccessorValueField<&fields::getWingBoneRight>{fields::kWingBoneRight},
        pp::AccessorValueField<&fields::getElbowBoneRight>{fields::kElbowBoneRight},
        pp::AccessorValueField<&fields::getFrontBone>{fields::kFrontBone});
}

namespace [[gnu::visibility("hidden")]] VolumeStatsUserParamValueAccess {
pp::VisitResult visitBase(VolumeStatsUserParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsUseWorldInfo[] = "IsUseWorldInfo";
inline constexpr char kIsCheckEveryFrame[] = "IsCheckEveryFrame";
inline constexpr char kIsUseCastZero[] = "IsUseCastZero";
inline constexpr char kIsSetDungeonRoomID[] = "IsSetDungeonRoomID";
inline constexpr char kCastOffset[] = "CastOffset";
inline constexpr char kIsStoreFirstDungeonRoomID[] = "IsStoreFirstDungeonRoomID";

bool& getIsUseWorldInfo(VolumeStatsUserParam& owner);
bool& getIsCheckEveryFrame(VolumeStatsUserParam& owner);
bool& getIsUseCastZero(VolumeStatsUserParam& owner);
bool& getIsSetDungeonRoomID(VolumeStatsUserParam& owner);
sead::Vector3f& getCastOffset(VolumeStatsUserParam& owner);
bool& getIsStoreFirstDungeonRoomID(VolumeStatsUserParam& owner);
}  // namespace VolumeStatsUserParamValueAccess

pp::VisitResult visitValues(VolumeStatsUserParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = VolumeStatsUserParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsUseWorldInfo>{fields::kIsUseWorldInfo},
        pp::AccessorValueField<&fields::getIsCheckEveryFrame>{fields::kIsCheckEveryFrame},
        pp::AccessorValueField<&fields::getIsUseCastZero>{fields::kIsUseCastZero},
        pp::AccessorValueField<&fields::getIsSetDungeonRoomID>{fields::kIsSetDungeonRoomID},
        pp::AccessorValueField<&fields::getCastOffset>{fields::kCastOffset},
        pp::AccessorValueField<&fields::getIsStoreFirstDungeonRoomID>{fields::kIsStoreFirstDungeonRoomID});
}

namespace [[gnu::visibility("hidden")]] WeakPointParamValueAccess {
pp::VisitResult visitBase(WeakPointParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsExtendedSettings[] = "IsExtendedSettings";
inline constexpr char kIsUpdateSensorHit[] = "IsUpdateSensorHit";
inline constexpr char kIsWakeUpNoHit[] = "IsWakeUpNoHit";

bool& getIsExtendedSettings(WeakPointParam& owner);
bool& getIsUpdateSensorHit(WeakPointParam& owner);
bool& getIsWakeUpNoHit(WeakPointParam& owner);
}  // namespace WeakPointParamValueAccess

pp::VisitResult visitValues(WeakPointParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = WeakPointParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsExtendedSettings>{fields::kIsExtendedSettings},
        pp::AccessorValueField<&fields::getIsUpdateSensorHit>{fields::kIsUpdateSensorHit},
        pp::AccessorValueField<&fields::getIsWakeUpNoHit>{fields::kIsWakeUpNoHit});
}

}  // namespace game::component

namespace game::object {

namespace [[gnu::visibility("hidden")]] BigPoeFenceParamValueAccess {
pp::VisitResult visitBase(BigPoeFenceParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kMaxDist[] = "MaxDist";
inline constexpr char kMinDist[] = "MinDist";
inline constexpr char kIsDebugDraw[] = "IsDebugDraw";
inline constexpr char kIsUseFadeInOut[] = "IsUseFadeInOut";
inline constexpr char kFadeInFrame[] = "FadeInFrame";
inline constexpr char kFadeOutFrame[] = "FadeOutFrame";

float& getMaxDist(BigPoeFenceParam& owner);
float& getMinDist(BigPoeFenceParam& owner);
bool& getIsDebugDraw(BigPoeFenceParam& owner);
bool& getIsUseFadeInOut(BigPoeFenceParam& owner);
int& getFadeInFrame(BigPoeFenceParam& owner);
int& getFadeOutFrame(BigPoeFenceParam& owner);
}  // namespace BigPoeFenceParamValueAccess

pp::VisitResult visitValues(BigPoeFenceParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BigPoeFenceParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getMaxDist>{fields::kMaxDist},
        pp::AccessorValueField<&fields::getMinDist>{fields::kMinDist},
        pp::AccessorValueField<&fields::getIsDebugDraw>{fields::kIsDebugDraw},
        pp::AccessorValueField<&fields::getIsUseFadeInOut>{fields::kIsUseFadeInOut},
        pp::AccessorValueField<&fields::getFadeInFrame>{fields::kFadeInFrame},
        pp::AccessorValueField<&fields::getFadeOutFrame>{fields::kFadeOutFrame});
}

namespace [[gnu::visibility("hidden")]] EggHatchParamValueAccess {
pp::VisitResult visitBase(EggHatchParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kHatchTimerSecond[] = "HatchTimer_Second";
inline constexpr char kHatchTimerHour[] = "HatchTimer_Hour";
inline constexpr char kHatchTimerMinuteCountBack[] = "HatchTimer_Minute_CountBack";

float& getHatchTimerSecond(EggHatchParam& owner);
int& getHatchTimerHour(EggHatchParam& owner);
int& getHatchTimerMinuteCountBack(EggHatchParam& owner);
}  // namespace EggHatchParamValueAccess

pp::VisitResult visitValues(EggHatchParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = EggHatchParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getHatchTimerSecond>{fields::kHatchTimerSecond},
        pp::AccessorValueField<&fields::getHatchTimerHour>{fields::kHatchTimerHour},
        pp::AccessorValueField<&fields::getHatchTimerMinuteCountBack>{fields::kHatchTimerMinuteCountBack});
}

namespace [[gnu::visibility("hidden")]] FirePillarParamValueAccess {
pp::VisitResult visitBase(FirePillarParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kFireLength[] = "FireLength";
inline constexpr char kFireRadius[] = "FireRadius";
inline constexpr char kFireSpeed[] = "FireSpeed";
inline constexpr char kFireOffset[] = "FireOffset";
inline constexpr char kFireDir[] = "FireDir";

float& getFireLength(FirePillarParam& owner);
float& getFireRadius(FirePillarParam& owner);
float& getFireSpeed(FirePillarParam& owner);
sead::Vector3f& getFireOffset(FirePillarParam& owner);
sead::Vector3f& getFireDir(FirePillarParam& owner);
}  // namespace FirePillarParamValueAccess

pp::VisitResult visitValues(FirePillarParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = FirePillarParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getFireLength>{fields::kFireLength},
        pp::AccessorValueField<&fields::getFireRadius>{fields::kFireRadius},
        pp::AccessorValueField<&fields::getFireSpeed>{fields::kFireSpeed},
        pp::AccessorValueField<&fields::getFireOffset>{fields::kFireOffset},
        pp::AccessorValueField<&fields::getFireDir>{fields::kFireDir});
}

namespace [[gnu::visibility("hidden")]] GoronLargePotParameterValueAccess {
pp::VisitResult visitBase(GoronLargePotParameter& owner, pp::ValueVisitor& visitor);

inline constexpr char kHeartPieceDropPosOffset[] = "HeartPieceDropPosOffset";
inline constexpr char kNormalDropPosOffset[] = "NormalDropPosOffset";
inline constexpr char kPrizeHorizontalOffset[] = "PrizeHorizontalOffset";
inline constexpr char kNormalDropRandomDistanceMin[] = "NormalDropRandomDistanceMin";
inline constexpr char kNormalDropRandomDistanceMax[] = "NormalDropRandomDistanceMax";
inline constexpr char kNormalDropRandomAngleMin[] = "NormalDropRandomAngleMin";
inline constexpr char kNormalDropRandomAngleMax[] = "NormalDropRandomAngleMax";
inline constexpr char kShootPosOffset[] = "ShootPosOffset";
inline constexpr char kHeartPieceDropEventName[] = "HeartPieceDropEventName";
inline constexpr char kNormalDropEventName[] = "NormalDropEventName";
inline constexpr char kJoyFaceProbability[] = "JoyFaceProbability";
inline constexpr char kNormalFaceProbability[] = "NormalFaceProbability";
inline constexpr char kAngryFaceProbability[] = "AngryFaceProbability";

sead::Vector3f& getHeartPieceDropPosOffset(GoronLargePotParameter& owner);
sead::Vector3f& getNormalDropPosOffset(GoronLargePotParameter& owner);
float& getPrizeHorizontalOffset(GoronLargePotParameter& owner);
float& getNormalDropRandomDistanceMin(GoronLargePotParameter& owner);
float& getNormalDropRandomDistanceMax(GoronLargePotParameter& owner);
float& getNormalDropRandomAngleMinDegrees(GoronLargePotParameter& owner);
float& getNormalDropRandomAngleMinRadians(GoronLargePotParameter& owner);
float& getNormalDropRandomAngleMaxDegrees(GoronLargePotParameter& owner);
float& getNormalDropRandomAngleMaxRadians(GoronLargePotParameter& owner);
sead::Vector3f& getShootPosOffset(GoronLargePotParameter& owner);
sead::SafeString& getHeartPieceDropEventName(GoronLargePotParameter& owner);
sead::SafeString& getNormalDropEventName(GoronLargePotParameter& owner);
float& getJoyFaceProbability(GoronLargePotParameter& owner);
float& getNormalFaceProbability(GoronLargePotParameter& owner);
float& getAngryFaceProbability(GoronLargePotParameter& owner);
}  // namespace GoronLargePotParameterValueAccess

pp::VisitResult visitValues(GoronLargePotParameter& owner, pp::ValueVisitor& visitor) {
    namespace fields = GoronLargePotParameterValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getHeartPieceDropPosOffset>{fields::kHeartPieceDropPosOffset},
        pp::ResolvedValueField<&fields::getNormalDropPosOffset>{fields::kNormalDropPosOffset},
        pp::ResolvedValueField<&fields::getPrizeHorizontalOffset>{fields::kPrizeHorizontalOffset},
        pp::ResolvedValueField<&fields::getNormalDropRandomDistanceMin>{fields::kNormalDropRandomDistanceMin},
        pp::ResolvedValueField<&fields::getNormalDropRandomDistanceMax>{fields::kNormalDropRandomDistanceMax},
        pp::ResolvedValueField<&fields::getNormalDropRandomAngleMinDegrees, &fields::getNormalDropRandomAngleMinRadians>{fields::kNormalDropRandomAngleMin},
        pp::ResolvedValueField<&fields::getNormalDropRandomAngleMaxDegrees, &fields::getNormalDropRandomAngleMaxRadians>{fields::kNormalDropRandomAngleMax},
        pp::ResolvedValueField<&fields::getShootPosOffset>{fields::kShootPosOffset},
        pp::ResolvedValueField<&fields::getHeartPieceDropEventName>{fields::kHeartPieceDropEventName},
        pp::ResolvedValueField<&fields::getNormalDropEventName>{fields::kNormalDropEventName},
        pp::ResolvedValueField<&fields::getJoyFaceProbability>{fields::kJoyFaceProbability},
        pp::ResolvedValueField<&fields::getNormalFaceProbability>{fields::kNormalFaceProbability},
        pp::ResolvedValueField<&fields::getAngryFaceProbability>{fields::kAngryFaceProbability});
}

namespace [[gnu::visibility("hidden")]] ObjFanParamValueAccess {
pp::VisitResult visitBase(ObjFanParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kMaxWindSpeed[] = "MaxWindSpeed";
inline constexpr char kIsAutoCalcWindLength[] = "IsAutoCalcWindLength";
inline constexpr char kWindStartPosOffset[] = "WindStartPosOffset";
inline constexpr char kWindTime[] = "WindTime";
inline constexpr char kStopTime[] = "StopTime";
inline constexpr char kOmenTime[] = "OmenTime";
inline constexpr char kAddRotSpeed[] = "AddRotSpeed";

float& getMaxWindSpeed(ObjFanParam& owner);
bool& getIsAutoCalcWindLength(ObjFanParam& owner);
sead::Vector3f& getWindStartPosOffset(ObjFanParam& owner);
float& getWindTime(ObjFanParam& owner);
float& getStopTime(ObjFanParam& owner);
float& getOmenTime(ObjFanParam& owner);
float& getAddRotSpeed(ObjFanParam& owner);
}  // namespace ObjFanParamValueAccess

pp::VisitResult visitValues(ObjFanParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ObjFanParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getMaxWindSpeed>{fields::kMaxWindSpeed},
        pp::AccessorValueField<&fields::getIsAutoCalcWindLength>{fields::kIsAutoCalcWindLength},
        pp::AccessorValueField<&fields::getWindStartPosOffset>{fields::kWindStartPosOffset},
        pp::AccessorValueField<&fields::getWindTime>{fields::kWindTime},
        pp::AccessorValueField<&fields::getStopTime>{fields::kStopTime},
        pp::AccessorValueField<&fields::getOmenTime>{fields::kOmenTime},
        pp::AccessorValueField<&fields::getAddRotSpeed>{fields::kAddRotSpeed});
}

}  // namespace game::object

namespace game::physics {

namespace [[gnu::visibility("hidden")]] GameClothParamValueAccess {
pp::VisitResult visitBase(GameClothParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIterationIfPouchActor[] = "IterationIfPouchActor";
inline constexpr char kIterationIfEventMember[] = "IterationIfEventMember";
inline constexpr char kIterationIfEquippedByPlayer[] = "IterationIfEquippedByPlayer";
inline constexpr char kIterationIfRequested[] = "IterationIfRequested";

int& getIterationIfPouchActor(GameClothParam& owner);
int& getIterationIfEventMember(GameClothParam& owner);
int& getIterationIfEquippedByPlayer(GameClothParam& owner);
int& getIterationIfRequested(GameClothParam& owner);
}  // namespace GameClothParamValueAccess

pp::VisitResult visitValues(GameClothParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = GameClothParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIterationIfPouchActor>{fields::kIterationIfPouchActor},
        pp::AccessorValueField<&fields::getIterationIfEventMember>{fields::kIterationIfEventMember},
        pp::AccessorValueField<&fields::getIterationIfEquippedByPlayer>{fields::kIterationIfEquippedByPlayer},
        pp::AccessorValueField<&fields::getIterationIfRequested>{fields::kIterationIfRequested});
}

}  // namespace game::physics
