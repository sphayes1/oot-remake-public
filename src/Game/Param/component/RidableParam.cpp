#include "game/param/component/RidableParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::RidableParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) RidableParamDefaults {
extern const RidableParamRootMtxModeValue RootMtxMode;
extern const sead::Vector3f RootMtxOffset;
extern const sead::SafeString RootMtxBoneName;
extern const RidableParamGroundHitTypeValue GroundHitType;
extern const bool IsIgnoreRiderMass;  // retail default: true (@ 0x83f170ec)
extern const sead::SafeString GetOffFromBone;
extern const RidableParamLastLandingMtxCalcModeValue LastLandingMtxCalcMode;
extern const bool IsHideAndRotateForPlayerSubject;  // retail default: false (@ 0x83f170f4)
extern const bool IsCheckSafeGetOff;  // retail default: false (@ 0x83f170f5)
extern const bool IsWarpWhenNoSafe;  // retail default: false (@ 0x83f170f6)
extern const bool IsAllowLODDisagreementWithRider;  // retail default: false (@ 0x83f170f7)
}  // namespace RidableParamDefaults

pp::VisitResult RidableParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index) - 1, visitor.field<Owner>(this, RidableParamKeys::Key, m##Key, &RidableParam::m##Key##Override, \
                             Index, RidableParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RidableParam, RootMtxMode, 1);
    VISIT_FIELD(RidableParam, RootMtxOffset, 2);
    VISIT_FIELD(RidableParam, RootMtxBoneName, 3);
    VISIT_FIELD(RidableParam, GroundHitType, 4);
    VISIT_FIELD(RidableParam, IsIgnoreRiderMass, 6);
    VISIT_FIELD(RidableParam, GetOffFromBone, 7);
    VISIT_FIELD(RidableParam, LastLandingMtxCalcMode, 8);
    VISIT_FIELD(RidableParam, IsHideAndRotateForPlayerSubject, 9);
    VISIT_FIELD(RidableParam, IsCheckSafeGetOff, 10);
    VISIT_FIELD(RidableParam, IsWarpWhenNoSafe, 11);
    VISIT_FIELD(RidableParam, IsAllowLODDisagreementWithRider, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
