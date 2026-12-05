#include "game/param/npc/BlockerParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::BlockerParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::npc::BlockerParamMoveDivisionNumberValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) BlockerParamKeys {
inline constexpr char GameDataToEnableAI[] = "GameDataToEnableAI";
inline constexpr char DistanceToEndAlerted[] = "DistanceToEndAlerted";
inline constexpr char DistanceToStartAlerted[] = "DistanceToStartAlerted";
inline constexpr char DistanceToStartAlertedMove[] = "DistanceToStartAlertedMove";
inline constexpr char DistanceToStartStrafe[] = "DistanceToStartStrafe";
inline constexpr char DestinationAnchorSpace[] = "DestinationAnchorSpace";
inline constexpr char TiltAngle[] = "TiltAngle";
inline constexpr char TiltBox[] = "TiltBox";
inline constexpr char ASCmdWait[] = "ASCmdWait";
inline constexpr char ASCmdWaitL[] = "ASCmdWaitL";
inline constexpr char ASCmdWaitR[] = "ASCmdWaitR";
inline constexpr char ASCmdMoveL[] = "ASCmdMoveL";
inline constexpr char ASCmdMoveR[] = "ASCmdMoveR";
inline constexpr char ASCmdWaitAlerted[] = "ASCmdWaitAlerted";
inline constexpr char ASCmdMoveLAlerted[] = "ASCmdMoveLAlerted";
inline constexpr char ASCmdMoveRAlerted[] = "ASCmdMoveRAlerted";
inline constexpr char ASCmdMoveL_ReturnToHome[] = "ASCmdMoveL_ReturnToHome";
inline constexpr char ASCmdMoveR_ReturnToHome[] = "ASCmdMoveR_ReturnToHome";
inline constexpr char MoveDivisionNumber[] = "MoveDivisionNumber";
inline constexpr char MoveWaitTimeWhenEnter[] = "MoveWaitTimeWhenEnter";
inline constexpr char PlayerVelocityRate[] = "PlayerVelocityRate";
inline constexpr char DisableEndLookOutBallonGameData[] = "DisableEndLookOutBallonGameData";
}  // namespace BlockerParamKeys

namespace __attribute__((visibility("hidden"))) BlockerParamDefaults {
extern const sead::SafeString GameDataToEnableAI;
extern const float DistanceToEndAlerted;  // retail default: 10.0f (@ 0x83f24628)
extern const float DistanceToStartAlerted;  // retail default: 8.0f (@ 0x83f2462c)
extern const float DistanceToStartAlertedMove;  // retail default: 6.0f (@ 0x83f24630)
extern const float DistanceToStartStrafe;  // retail default: 8.0f (@ 0x83f24634)
extern const float DestinationAnchorSpace;  // retail default: 1.8f (@ 0x83f24638)
extern const float TiltAngle;  // retail default: 10.0f (@ 0x83f2463c)
extern const sead::Vector3f TiltBox;
extern const sead::SafeString ASCmdWait;
extern const sead::SafeString ASCmdWaitL;
extern const sead::SafeString ASCmdWaitR;
extern const sead::SafeString ASCmdMoveL;
extern const sead::SafeString ASCmdMoveR;
extern const sead::SafeString ASCmdWaitAlerted;
extern const sead::SafeString ASCmdMoveLAlerted;
extern const sead::SafeString ASCmdMoveRAlerted;
extern const sead::SafeString ASCmdMoveL_ReturnToHome;
extern const sead::SafeString ASCmdMoveR_ReturnToHome;
extern const BlockerParamMoveDivisionNumberValue MoveDivisionNumber;
extern const float MoveWaitTimeWhenEnter;  // retail default: 0.0f (@ 0x83f24650)
extern const float PlayerVelocityRate;  // retail default: 0.0f (@ 0x83f24654)
extern const sead::SafeString DisableEndLookOutBallonGameData;
}  // namespace BlockerParamDefaults

pp::VisitResult BlockerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, BlockerParamKeys::Key, m##Key, &BlockerParam::m##Key##Override, \
                             Index, BlockerParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BlockerParam, GameDataToEnableAI, 0);
    VISIT_FIELD(BlockerParam, DistanceToEndAlerted, 1);
    VISIT_FIELD(BlockerParam, DistanceToStartAlerted, 2);
    VISIT_FIELD(BlockerParam, DistanceToStartAlertedMove, 3);
    VISIT_FIELD(BlockerParam, DistanceToStartStrafe, 4);
    VISIT_FIELD(BlockerParam, DestinationAnchorSpace, 5);
    VISIT_FIELD(BlockerParam, TiltAngle, 6);
    VISIT_FIELD(BlockerParam, TiltBox, 7);
    VISIT_FIELD(BlockerParam, ASCmdWait, 8);
    VISIT_FIELD(BlockerParam, ASCmdWaitL, 9);
    VISIT_FIELD(BlockerParam, ASCmdWaitR, 10);
    VISIT_FIELD(BlockerParam, ASCmdMoveL, 11);
    VISIT_FIELD(BlockerParam, ASCmdMoveR, 12);
    VISIT_FIELD(BlockerParam, ASCmdWaitAlerted, 13);
    VISIT_FIELD(BlockerParam, ASCmdMoveLAlerted, 14);
    VISIT_FIELD(BlockerParam, ASCmdMoveRAlerted, 15);
    VISIT_FIELD(BlockerParam, ASCmdMoveL_ReturnToHome, 16);
    VISIT_FIELD(BlockerParam, ASCmdMoveR_ReturnToHome, 17);
    VISIT_FIELD(BlockerParam, MoveDivisionNumber, 18);
    VISIT_FIELD(BlockerParam, MoveWaitTimeWhenEnter, 19);
    VISIT_FIELD(BlockerParam, PlayerVelocityRate, 20);
    VISIT_FIELD(BlockerParam, DisableEndLookOutBallonGameData, 23);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
