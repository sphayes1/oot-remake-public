#include "game/param/object/MovableBoxParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::MovableBoxParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::object::MovableBoxParamEventPerformerStateSettingValue>;
extern template class TypedParam<game::object::MovableBoxParamMovableBoxTypeValue>;
extern template class TypedParam<game::object::MovableBoxParamPushPullMovabilityValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) MovableBoxParamKeys {
inline constexpr char PushPerBlock[] = "PushPerBlock";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MovableBoxType[] = "MovableBoxType";
inline constexpr char PushPullMovability[] = "PushPullMovability";
inline constexpr char IsBox[] = "IsBox";
inline constexpr char SaddleAABBMin[] = "SaddleAABBMin";
inline constexpr char SaddleAABBMax[] = "SaddleAABBMax";
inline constexpr char NoUseRigidBodyAABB[] = "NoUseRigidBodyAABB";
inline constexpr char XSideLength[] = "XSideLength";
inline constexpr char ZSideLength[] = "ZSideLength";
inline constexpr char IfCliffNearThenPushRate[] = "IfCliffNearThenPushRate";
inline constexpr char CallBlockedTargetPosLength[] = "CallBlockedTargetPosLength";
inline constexpr char NeedAnswerPosReference[] = "NeedAnswerPosReference";
inline constexpr char FallingVelThreshold[] = "FallingVelThreshold";
inline constexpr char LandedVelThreshold[] = "LandedVelThreshold";
inline constexpr char LandSEIntervalFrame[] = "LandSEIntervalFrame";
inline constexpr char EventPerformerStateSetting[] = "EventPerformerStateSetting";
inline constexpr char IsForceControlMainRigidBodyAABB[] = "IsForceControlMainRigidBodyAABB";
inline constexpr char MainRigidBodyAABBMin[] = "MainRigidBodyAABBMin";
inline constexpr char MainRigidBodyAABBMax[] = "MainRigidBodyAABBMax";
}  // namespace MovableBoxParamKeys

namespace __attribute__((visibility("hidden"))) MovableBoxParamDefaults {
extern const int PushPerBlock;  // retail default: 3 (@ 0x83f2522c)
extern const float MoveSpeed;  // retail default: 1.0f (@ 0x83f25230)
extern const MovableBoxParamMovableBoxTypeValue MovableBoxType;
extern const MovableBoxParamPushPullMovabilityValue PushPullMovability;
extern const bool IsBox;  // retail default: true (@ 0x83f2523c)
extern const sead::Vector3f SaddleAABBMin;
extern const sead::Vector3f SaddleAABBMax;
extern const bool NoUseRigidBodyAABB;  // retail default: false (@ 0x83f25258)
extern const float XSideLength;  // retail default: 1.5f (@ 0x83f2525c)
extern const float ZSideLength;  // retail default: 1.5f (@ 0x83f25260)
extern const float IfCliffNearThenPushRate;  // retail default: 0.125f (@ 0x83f25264)
extern const float CallBlockedTargetPosLength;  // retail default: 1.0f (@ 0x83f25268)
extern const bool NeedAnswerPosReference;  // retail default: true (@ 0x83f2526c)
extern const float FallingVelThreshold;  // retail default: -0.08f (@ 0x83f25270)
extern const float LandedVelThreshold;  // retail default: -0.03f (@ 0x83f25274)
extern const float LandSEIntervalFrame;  // retail default: 5.0f (@ 0x83f25278)
extern const MovableBoxParamEventPerformerStateSettingValue EventPerformerStateSetting;
extern const bool IsForceControlMainRigidBodyAABB;  // retail default: false (@ 0x83f25280)
extern const sead::Vector3f MainRigidBodyAABBMin;
extern const sead::Vector3f MainRigidBodyAABBMax;
}  // namespace MovableBoxParamDefaults

pp::VisitResult MovableBoxParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, MovableBoxParamKeys::Key, m##Key, &MovableBoxParam::m##Key##Override, \
                             Index, MovableBoxParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MovableBoxParam, PushPerBlock, 0);
    VISIT_FIELD(MovableBoxParam, MoveSpeed, 1);
    VISIT_FIELD(MovableBoxParam, MovableBoxType, 2);
    VISIT_FIELD(MovableBoxParam, PushPullMovability, 3);
    VISIT_FIELD(MovableBoxParam, IsBox, 4);
    VISIT_FIELD(MovableBoxParam, SaddleAABBMin, 5);
    VISIT_FIELD(MovableBoxParam, SaddleAABBMax, 6);
    VISIT_FIELD(MovableBoxParam, NoUseRigidBodyAABB, 7);
    VISIT_FIELD(MovableBoxParam, XSideLength, 8);
    VISIT_FIELD(MovableBoxParam, ZSideLength, 9);
    VISIT_FIELD(MovableBoxParam, IfCliffNearThenPushRate, 10);
    VISIT_FIELD(MovableBoxParam, CallBlockedTargetPosLength, 11);
    VISIT_FIELD(MovableBoxParam, NeedAnswerPosReference, 12);
    VISIT_FIELD(MovableBoxParam, FallingVelThreshold, 13);
    VISIT_FIELD(MovableBoxParam, LandedVelThreshold, 14);
    VISIT_FIELD(MovableBoxParam, LandSEIntervalFrame, 15);
    VISIT_FIELD(MovableBoxParam, EventPerformerStateSetting, 16);
    VISIT_FIELD(MovableBoxParam, IsForceControlMainRigidBodyAABB, 17);
    VISIT_FIELD(MovableBoxParam, MainRigidBodyAABBMin, 18);
    VISIT_FIELD(MovableBoxParam, MainRigidBodyAABBMax, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
