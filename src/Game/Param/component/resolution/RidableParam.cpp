#include "game/param/component/RidableParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::RidableParamGroundHitTypeValue>;
extern template class TypedParam<game::component::RidableParamLastLandingMtxCalcModeValue>;
extern template class TypedParam<game::component::RidableParamRootMtxModeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) RidableParamKeys {
inline constexpr char RootMtxMode[] = "RootMtxMode";
inline constexpr char RootMtxOffset[] = "RootMtxOffset";
inline constexpr char RootMtxBoneName[] = "RootMtxBoneName";
inline constexpr char GroundHitType[] = "GroundHitType";
inline constexpr char IsIgnoreRiderMass[] = "IsIgnoreRiderMass";
inline constexpr char GetOffFromBone[] = "GetOffFromBone";
inline constexpr char LastLandingMtxCalcMode[] = "LastLandingMtxCalcMode";
inline constexpr char IsHideAndRotateForPlayerSubject[] = "IsHideAndRotateForPlayerSubject";
inline constexpr char IsCheckSafeGetOff[] = "IsCheckSafeGetOff";
inline constexpr char IsWarpWhenNoSafe[] = "IsWarpWhenNoSafe";
inline constexpr char IsAllowLODDisagreementWithRider[] = "IsAllowLODDisagreementWithRider";
}  // namespace RidableParamKeys

pp::VisitResult RidableParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RidableParamKeys::RootMtxMode, getRootMtxMode())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RidableParamKeys::RootMtxOffset, getRootMtxOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(RidableParamKeys::RootMtxBoneName, getRootMtxBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RidableParamKeys::GroundHitType, getGroundHitType()))
        return pp::VisitResult::Stop;
    if (visitor.field(RidableParamKeys::IsIgnoreRiderMass, getIsIgnoreRiderMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(RidableParamKeys::GetOffFromBone, getGetOffFromBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(RidableParamKeys::LastLandingMtxCalcMode, getLastLandingMtxCalcMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(RidableParamKeys::IsHideAndRotateForPlayerSubject, getIsHideAndRotateForPlayerSubject()))
        return pp::VisitResult::Stop;
    if (visitor.field(RidableParamKeys::IsCheckSafeGetOff, getIsCheckSafeGetOff()))
        return pp::VisitResult::Stop;
    if (visitor.field(RidableParamKeys::IsWarpWhenNoSafe, getIsWarpWhenNoSafe()))
        return pp::VisitResult::Stop;
    if (visitor.field(RidableParamKeys::IsAllowLODDisagreementWithRider, getIsAllowLODDisagreementWithRider()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
