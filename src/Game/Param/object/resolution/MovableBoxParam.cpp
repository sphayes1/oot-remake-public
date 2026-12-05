#include "game/param/object/MovableBoxParam.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<game::object::MovableBoxParamMovableBoxTypeValue>;
extern template class TypedParam<game::object::MovableBoxParamPushPullMovabilityValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<game::object::MovableBoxParamEventPerformerStateSettingValue>;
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

pp::VisitResult MovableBoxParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MovableBoxParamKeys::PushPerBlock, getPushPerBlock()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::MoveSpeed, getMoveSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::MovableBoxType, getMovableBoxType()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::PushPullMovability, getPushPullMovability()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::IsBox, getIsBox()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::SaddleAABBMin, getSaddleAABBMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::SaddleAABBMax, getSaddleAABBMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::NoUseRigidBodyAABB, getNoUseRigidBodyAABB()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::XSideLength, getXSideLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::ZSideLength, getZSideLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::IfCliffNearThenPushRate, getIfCliffNearThenPushRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::CallBlockedTargetPosLength, getCallBlockedTargetPosLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::NeedAnswerPosReference, getNeedAnswerPosReference()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::FallingVelThreshold, getFallingVelThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::LandedVelThreshold, getLandedVelThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::LandSEIntervalFrame, getLandSEIntervalFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::EventPerformerStateSetting, getEventPerformerStateSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::IsForceControlMainRigidBodyAABB, getIsForceControlMainRigidBodyAABB()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::MainRigidBodyAABBMin, getMainRigidBodyAABBMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovableBoxParamKeys::MainRigidBodyAABBMax, getMainRigidBodyAABBMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
