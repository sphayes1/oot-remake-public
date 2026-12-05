#include "game/param/gameWorldValueAccess.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game {

namespace [[gnu::visibility("hidden")]] MapCaptureParamValueAccess {
inline constexpr char kCameraPos[] = "CameraPos";
inline constexpr char kHeight[] = "Height";
inline constexpr char kBgColor[] = "BgColor";
inline constexpr char kIsDungeon[] = "IsDungeon";

sead::Vector3f& getCameraPos(MapCaptureParam& owner);
float& getHeight(MapCaptureParam& owner);
sead::SafeString& getBgColor(MapCaptureParam& owner);
bool& getIsDungeon(MapCaptureParam& owner);
}  // namespace MapCaptureParamValueAccess

pp::VisitResult visitValues(MapCaptureParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MapCaptureParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCameraPos>{fields::kCameraPos},
        pp::AccessorValueField<&fields::getHeight>{fields::kHeight},
        pp::AccessorValueField<&fields::getBgColor>{fields::kBgColor},
        pp::AccessorValueField<&fields::getIsDungeon>{fields::kIsDungeon});
}

}  // namespace game

namespace game::animal {

namespace [[gnu::visibility("hidden")]] PreyGameParamValueAccess {
pp::VisitResult visitBase(PreyGameParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kEatActorFindRadius[] = "EatActorFindRadius";
inline constexpr char kEatActorFindRotDegree[] = "EatActorFindRotDegree";
inline constexpr char kIsEnableGroupEscape[] = "IsEnableGroupEscape";

float& getEatActorFindRadius(PreyGameParam& owner);
float& getEatActorFindRotDegree(PreyGameParam& owner);
bool& getIsEnableGroupEscape(PreyGameParam& owner);
}  // namespace PreyGameParamValueAccess

pp::VisitResult visitValues(PreyGameParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PreyGameParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getEatActorFindRadius>{fields::kEatActorFindRadius},
        pp::AccessorValueField<&fields::getEatActorFindRotDegree>{fields::kEatActorFindRotDegree},
        pp::AccessorValueField<&fields::getIsEnableGroupEscape>{fields::kIsEnableGroupEscape});
}

}  // namespace game::animal

namespace game::event {

namespace [[gnu::visibility("hidden")]] MayaLocationParamValueAccess {
inline constexpr char kBancParamName[] = "BancParamName";
inline constexpr char kOutputLandmarkRange[] = "OutputLandmarkRange";
inline constexpr char kOutputSize[] = "OutputSize";
inline constexpr char kLoDOutputSize[] = "LoDOutputSize";

sead::SafeString& getBancParamName(MayaLocationParam& owner);
float& getOutputLandmarkRange(MayaLocationParam& owner);
sead::Vector3f& getOutputSize(MayaLocationParam& owner);
sead::Vector3f& getLoDOutputSize(MayaLocationParam& owner);
}  // namespace MayaLocationParamValueAccess

pp::VisitResult visitValues(MayaLocationParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MayaLocationParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getBancParamName>{fields::kBancParamName},
        pp::AccessorValueField<&fields::getOutputLandmarkRange>{fields::kOutputLandmarkRange},
        pp::AccessorValueField<&fields::getOutputSize>{fields::kOutputSize},
        pp::AccessorValueField<&fields::getLoDOutputSize>{fields::kLoDOutputSize});
}

}  // namespace game::event

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] GSysSystemTaskCreateParamValueAccess {
inline constexpr char kDynamicUniformBlockNum[] = "DynamicUniformBlockNum";
inline constexpr char kMemBlockMinimumSize[] = "MemBlockMinimumSize";
inline constexpr char kEnableFloatFrameBuffer[] = "EnableFloatFrameBuffer";
inline constexpr char kDebugPrimitiveMgrEntryNumShape[] = "DebugPrimitiveMgrEntryNumShape";

int& getDynamicUniformBlockNum(GSysSystemTaskCreateParam& owner);
unsigned int& getMemBlockMinimumSize(GSysSystemTaskCreateParam& owner);
bool& getEnableFloatFrameBuffer(GSysSystemTaskCreateParam& owner);
unsigned int& getDebugPrimitiveMgrEntryNumShape(GSysSystemTaskCreateParam& owner);
}  // namespace GSysSystemTaskCreateParamValueAccess

pp::VisitResult visitValues(GSysSystemTaskCreateParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = GSysSystemTaskCreateParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDynamicUniformBlockNum>{fields::kDynamicUniformBlockNum},
        pp::AccessorValueField<&fields::getMemBlockMinimumSize>{fields::kMemBlockMinimumSize},
        pp::AccessorValueField<&fields::getEnableFloatFrameBuffer>{fields::kEnableFloatFrameBuffer},
        pp::AccessorValueField<&fields::getDebugPrimitiveMgrEntryNumShape>{fields::kDebugPrimitiveMgrEntryNumShape});
}

namespace [[gnu::visibility("hidden")]] HeightMapParamValueAccess {
inline constexpr char kBoundingBoxMin[] = "BoundingBoxMin";
inline constexpr char kBoundingBoxMax[] = "BoundingBoxMax";
inline constexpr char kSizePerTexel[] = "SizePerTexel";
inline constexpr char kFtxbName[] = "FtxbName";

sead::Vector3f& getBoundingBoxMin(HeightMapParam& owner);
sead::Vector3f& getBoundingBoxMax(HeightMapParam& owner);
float& getSizePerTexel(HeightMapParam& owner);
sead::SafeString& getFtxbName(HeightMapParam& owner);
}  // namespace HeightMapParamValueAccess

pp::VisitResult visitValues(HeightMapParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HeightMapParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getBoundingBoxMin>{fields::kBoundingBoxMin},
        pp::AccessorValueField<&fields::getBoundingBoxMax>{fields::kBoundingBoxMax},
        pp::AccessorValueField<&fields::getSizePerTexel>{fields::kSizePerTexel},
        pp::AccessorValueField<&fields::getFtxbName>{fields::kFtxbName});
}

namespace [[gnu::visibility("hidden")]] WetAreaParamValueAccess {
inline constexpr char kPos[] = "Pos";
inline constexpr char kRot[] = "Rot";
inline constexpr char kScale[] = "Scale";
inline constexpr char kFadeOutDist[] = "FadeOutDist";
inline constexpr char kWetRatio[] = "WetRatio";

sead::Vector3f& getPos(WetAreaParam& owner);
sead::Vector3f& getRot(WetAreaParam& owner);
sead::Vector3f& getScale(WetAreaParam& owner);
sead::Vector3f& getFadeOutDist(WetAreaParam& owner);
float& getWetRatio(WetAreaParam& owner);
}  // namespace WetAreaParamValueAccess

pp::VisitResult visitValues(WetAreaParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = WetAreaParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getPos>{fields::kPos},
        pp::AccessorValueField<&fields::getRot>{fields::kRot},
        pp::AccessorValueField<&fields::getScale>{fields::kScale},
        pp::AccessorValueField<&fields::getFadeOutDist>{fields::kFadeOutDist},
        pp::AccessorValueField<&fields::getWetRatio>{fields::kWetRatio});
}

}  // namespace game::gfx

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorForwardAroundCornerEachStateParamValueAccess {
inline constexpr char kCeilingAngleDegree[] = "CeilingAngleDegree";
inline constexpr char kWallAngleDegree[] = "WallAngleDegree";
inline constexpr char kGroundAngleDiffDegree[] = "GroundAngleDiffDegree";
inline constexpr char kCliffAngleDegree[] = "CliffAngleDegree";

float& getCeilingAngleDegree(DetectorForwardAroundCornerEachStateParam& owner);
float& getWallAngleDegree(DetectorForwardAroundCornerEachStateParam& owner);
float& getGroundAngleDiffDegree(DetectorForwardAroundCornerEachStateParam& owner);
float& getCliffAngleDegree(DetectorForwardAroundCornerEachStateParam& owner);
}  // namespace DetectorForwardAroundCornerEachStateParamValueAccess

pp::VisitResult visitValues(DetectorForwardAroundCornerEachStateParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DetectorForwardAroundCornerEachStateParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCeilingAngleDegree>{fields::kCeilingAngleDegree},
        pp::AccessorValueField<&fields::getWallAngleDegree>{fields::kWallAngleDegree},
        pp::AccessorValueField<&fields::getGroundAngleDiffDegree>{fields::kGroundAngleDiffDegree},
        pp::AccessorValueField<&fields::getCliffAngleDegree>{fields::kCliffAngleDegree});
}

}  // namespace game::pa

namespace game::scene {

namespace [[gnu::visibility("hidden")]] AutoPlacementMgrLeeverBigSquadModeParamValueAccess {
inline constexpr char kDistance[] = "Distance";
inline constexpr char kDirection[] = "Direction";
inline constexpr char kPreparePopUpTime[] = "PreparePopUpTime";

float& getDistance(AutoPlacementMgrLeeverBigSquadModeParam& owner);
float& getDirectionDegrees(AutoPlacementMgrLeeverBigSquadModeParam& owner);
float& getDirectionRadians(AutoPlacementMgrLeeverBigSquadModeParam& owner);
float& getPreparePopUpTime(AutoPlacementMgrLeeverBigSquadModeParam& owner);
}  // namespace AutoPlacementMgrLeeverBigSquadModeParamValueAccess

pp::VisitResult visitValues(AutoPlacementMgrLeeverBigSquadModeParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = AutoPlacementMgrLeeverBigSquadModeParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getDistance>{fields::kDistance},
        pp::ResolvedValueField<&fields::getDirectionDegrees, &fields::getDirectionRadians>{fields::kDirection},
        pp::ResolvedValueField<&fields::getPreparePopUpTime>{fields::kPreparePopUpTime});
}

namespace [[gnu::visibility("hidden")]] DungeonRoomEnvParamValueAccess {
inline constexpr char kName[] = "Name";
inline constexpr char kBlindRoom[] = "BlindRoom";
inline constexpr char kIsEnvScorching[] = "IsEnvScorching";
inline constexpr char kIsEnvCold[] = "IsEnvCold";
inline constexpr char kIsEnvSandStorm[] = "IsEnvSandStorm";
inline constexpr char kIsHotSpot[] = "IsHotSpot";
inline constexpr char kResEnvPaletteAreaUnique[] = "ResEnvPaletteAreaUnique";

sead::SafeString& getName(DungeonRoomEnvParam& owner);
bool& getBlindRoom(DungeonRoomEnvParam& owner);
bool& getIsEnvScorching(DungeonRoomEnvParam& owner);
bool& getIsEnvCold(DungeonRoomEnvParam& owner);
bool& getIsEnvSandStorm(DungeonRoomEnvParam& owner);
bool& getIsHotSpot(DungeonRoomEnvParam& owner);
sead::SafeString& getResEnvPaletteAreaUnique(DungeonRoomEnvParam& owner);
}  // namespace DungeonRoomEnvParamValueAccess

pp::VisitResult visitValues(DungeonRoomEnvParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonRoomEnvParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getName>{fields::kName},
        pp::AccessorValueField<&fields::getBlindRoom>{fields::kBlindRoom},
        pp::AccessorValueField<&fields::getIsEnvScorching>{fields::kIsEnvScorching},
        pp::AccessorValueField<&fields::getIsEnvCold>{fields::kIsEnvCold},
        pp::AccessorValueField<&fields::getIsEnvSandStorm>{fields::kIsEnvSandStorm},
        pp::AccessorValueField<&fields::getIsHotSpot>{fields::kIsHotSpot},
        pp::AccessorValueField<&fields::getResEnvPaletteAreaUnique>{fields::kResEnvPaletteAreaUnique});
}

}  // namespace game::scene

namespace game::sound {

namespace [[gnu::visibility("hidden")]] BaseNoiseSettingParamValueAccess {
inline constexpr char kGain[] = "Gain";
inline constexpr char kBpfCutoffHigh[] = "BpfCutoffHigh";
inline constexpr char kTimbreFilterFreq[] = "TimbreFilterFreq";
inline constexpr char kTimbreFilterGain[] = "TimbreFilterGain";
inline constexpr char kDecayTime[] = "DecayTime";

float& getGain(BaseNoiseSettingParam& owner);
float& getBpfCutoffHigh(BaseNoiseSettingParam& owner);
float& getTimbreFilterFreq(BaseNoiseSettingParam& owner);
float& getTimbreFilterGain(BaseNoiseSettingParam& owner);
float& getDecayTime(BaseNoiseSettingParam& owner);
}  // namespace BaseNoiseSettingParamValueAccess

pp::VisitResult visitValues(BaseNoiseSettingParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BaseNoiseSettingParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getGain>{fields::kGain},
        pp::AccessorValueField<&fields::getBpfCutoffHigh>{fields::kBpfCutoffHigh},
        pp::AccessorValueField<&fields::getTimbreFilterFreq>{fields::kTimbreFilterFreq},
        pp::AccessorValueField<&fields::getTimbreFilterGain>{fields::kTimbreFilterGain},
        pp::AccessorValueField<&fields::getDecayTime>{fields::kDecayTime});
}

namespace [[gnu::visibility("hidden")]] GameDataToBgmPropertyParamValueAccess {
inline constexpr char kGameDataName[] = "GameDataName";
inline constexpr char kGameDataHash[] = "GameDataHash";
inline constexpr char kPropertyName[] = "PropertyName";
inline constexpr char kPropertyHash[] = "PropertyHash";

sead::SafeString& getGameDataName(GameDataToBgmPropertyParam& owner);
unsigned int& getGameDataHash(GameDataToBgmPropertyParam& owner);
sead::SafeString& getPropertyName(GameDataToBgmPropertyParam& owner);
unsigned int& getPropertyHash(GameDataToBgmPropertyParam& owner);
}  // namespace GameDataToBgmPropertyParamValueAccess

pp::VisitResult visitValues(GameDataToBgmPropertyParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = GameDataToBgmPropertyParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getGameDataName>{fields::kGameDataName},
        pp::AccessorValueField<&fields::getGameDataHash>{fields::kGameDataHash},
        pp::AccessorValueField<&fields::getPropertyName>{fields::kPropertyName},
        pp::AccessorValueField<&fields::getPropertyHash>{fields::kPropertyHash});
}

namespace [[gnu::visibility("hidden")]] MultiOneshotDelayParamValueAccess {
inline constexpr char kOneshotDelayTime[] = "OneshotDelayTime";
inline constexpr char kFeedbackDelayTime[] = "FeedbackDelayTime";
inline constexpr char kFeedback[] = "Feedback";
inline constexpr char kDryGain[] = "DryGain";
inline constexpr char kWetGainOneshot[] = "WetGainOneshot";
inline constexpr char kWetGainFeedback[] = "WetGainFeedback";

int& getOneshotDelayTime(MultiOneshotDelayParam& owner);
int& getFeedbackDelayTime(MultiOneshotDelayParam& owner);
float& getFeedback(MultiOneshotDelayParam& owner);
float& getDryGain(MultiOneshotDelayParam& owner);
float& getWetGainOneshot(MultiOneshotDelayParam& owner);
float& getWetGainFeedback(MultiOneshotDelayParam& owner);
}  // namespace MultiOneshotDelayParamValueAccess

pp::VisitResult visitValues(MultiOneshotDelayParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MultiOneshotDelayParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getOneshotDelayTime>{fields::kOneshotDelayTime},
        pp::AccessorValueField<&fields::getFeedbackDelayTime>{fields::kFeedbackDelayTime},
        pp::AccessorValueField<&fields::getFeedback>{fields::kFeedback},
        pp::AccessorValueField<&fields::getDryGain>{fields::kDryGain},
        pp::AccessorValueField<&fields::getWetGainOneshot>{fields::kWetGainOneshot},
        pp::AccessorValueField<&fields::getWetGainFeedback>{fields::kWetGainFeedback});
}

}  // namespace game::sound

namespace game::ui {

namespace [[gnu::visibility("hidden")]] ImportantMenuActorParamValueAccess {
pp::VisitResult visitBase(ImportantMenuActorParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kInputUp[] = "InputUp";
inline constexpr char kInputDown[] = "InputDown";
inline constexpr char kInputLeft[] = "InputLeft";
inline constexpr char kInputRight[] = "InputRight";
inline constexpr char kDetailPosNoMedal[] = "DetailPosNoMedal";
inline constexpr char kDetailPos[] = "DetailPos";

sead::SafeString& getInputUp(ImportantMenuActorParam& owner);
sead::SafeString& getInputDown(ImportantMenuActorParam& owner);
sead::SafeString& getInputLeft(ImportantMenuActorParam& owner);
sead::SafeString& getInputRight(ImportantMenuActorParam& owner);
sead::Vector3f& getDetailPosNoMedal(ImportantMenuActorParam& owner);
sead::Vector3f& getDetailPos(ImportantMenuActorParam& owner);
}  // namespace ImportantMenuActorParamValueAccess

pp::VisitResult visitValues(ImportantMenuActorParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ImportantMenuActorParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getInputUp>{fields::kInputUp},
        pp::AccessorValueField<&fields::getInputDown>{fields::kInputDown},
        pp::AccessorValueField<&fields::getInputLeft>{fields::kInputLeft},
        pp::AccessorValueField<&fields::getInputRight>{fields::kInputRight},
        pp::AccessorValueField<&fields::getDetailPosNoMedal>{fields::kDetailPosNoMedal},
        pp::AccessorValueField<&fields::getDetailPos>{fields::kDetailPos});
}

namespace [[gnu::visibility("hidden")]] MenuActorParamValueAccess {
pp::VisitResult visitBase(MenuActorParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kActorBasePos[] = "ActorBasePos";
inline constexpr char kActorBaseDegree[] = "ActorBaseDegree";
inline constexpr char kCameraBaseAt[] = "CameraBaseAt";
inline constexpr char kCameraBasePos[] = "CameraBasePos";
inline constexpr char kCameraBaseFovy[] = "CameraBaseFovy";

sead::Vector3f& getActorBasePos(MenuActorParam& owner);
sead::Vector3f& getActorBaseDegree(MenuActorParam& owner);
sead::Vector3f& getCameraBaseAt(MenuActorParam& owner);
sead::Vector3f& getCameraBasePos(MenuActorParam& owner);
float& getCameraBaseFovy(MenuActorParam& owner);
}  // namespace MenuActorParamValueAccess

pp::VisitResult visitValues(MenuActorParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MenuActorParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getActorBasePos>{fields::kActorBasePos},
        pp::AccessorValueField<&fields::getActorBaseDegree>{fields::kActorBaseDegree},
        pp::AccessorValueField<&fields::getCameraBaseAt>{fields::kCameraBaseAt},
        pp::AccessorValueField<&fields::getCameraBasePos>{fields::kCameraBasePos},
        pp::AccessorValueField<&fields::getCameraBaseFovy>{fields::kCameraBaseFovy});
}

namespace [[gnu::visibility("hidden")]] PictureBookParamValueAccess {
pp::VisitResult visitBase(PictureBookParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kActorNameShort[] = "ActorNameShort";
inline constexpr char kNaviHintNum[] = "NaviHintNum";
inline constexpr char kHasTimeTrial[] = "HasTimeTrial";
inline constexpr char kTimeLimitFrame[] = "TimeLimitFrame";
inline constexpr char kIsBattleWithMultiple[] = "IsBattleWithMultiple";
inline constexpr char kActorNameForMultiple[] = "ActorNameForMultiple";

sead::SafeString& getActorNameShort(PictureBookParam& owner);
int& getNaviHintNum(PictureBookParam& owner);
bool& getHasTimeTrial(PictureBookParam& owner);
float& getTimeLimitFrame(PictureBookParam& owner);
bool& getIsBattleWithMultiple(PictureBookParam& owner);
sead::SafeString& getActorNameForMultiple(PictureBookParam& owner);
}  // namespace PictureBookParamValueAccess

pp::VisitResult visitValues(PictureBookParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PictureBookParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getActorNameShort>{fields::kActorNameShort},
        pp::AccessorValueField<&fields::getNaviHintNum>{fields::kNaviHintNum},
        pp::AccessorValueField<&fields::getHasTimeTrial>{fields::kHasTimeTrial},
        pp::AccessorValueField<&fields::getTimeLimitFrame>{fields::kTimeLimitFrame},
        pp::AccessorValueField<&fields::getIsBattleWithMultiple>{fields::kIsBattleWithMultiple},
        pp::AccessorValueField<&fields::getActorNameForMultiple>{fields::kActorNameForMultiple});
}

}  // namespace game::ui
