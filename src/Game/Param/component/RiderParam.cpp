#include "game/param/component/RiderParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::RiderParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::RiderParamRiderSubTypeValue>;
extern template class TypedParam<game::component::RiderParamRiderTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) RiderParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char RiderType[] = "RiderType";
inline constexpr char RiderSubType[] = "RiderSubType";
inline constexpr char TowingDeviceFileName[] = "TowingDeviceFileName";
inline constexpr char IsAutoGetOffByRidableMessage[] = "IsAutoGetOffByRidableMessage";
inline constexpr char IsConformSystemGroupID[] = "IsConformSystemGroupID";
inline constexpr char IsAdjustYup[] = "IsAdjustYup";
inline constexpr char IsRideOffUseAliasRot[] = "IsRideOffUseAliasRot";
inline constexpr char UsingVirtualMassWhenRidingHorse[] = "UsingVirtualMassWhenRidingHorse";
inline constexpr char IsEnableOverwriteSaddleBoneName[] = "IsEnableOverwriteSaddleBoneName";
}  // namespace RiderParamKeys

namespace __attribute__((visibility("hidden"))) RiderParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const RiderParamRiderTypeValue RiderType;
extern const RiderParamRiderSubTypeValue RiderSubType;
extern const sead::SafeString TowingDeviceFileName;
extern const bool IsAutoGetOffByRidableMessage;  // retail default: true (@ 0x83f17130)
extern const bool IsConformSystemGroupID;  // retail default: true (@ 0x83f17131)
extern const bool IsAdjustYup;  // retail default: true (@ 0x83f17132)
extern const bool IsRideOffUseAliasRot;  // retail default: true (@ 0x83f17133)
extern const bool UsingVirtualMassWhenRidingHorse;  // retail default: false (@ 0x83f17134)
extern const bool IsEnableOverwriteSaddleBoneName;  // retail default: false (@ 0x83f17135)
}  // namespace RiderParamDefaults

pp::VisitResult RiderParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, RiderParamKeys::Key, m##Key, &RiderParam::m##Key##Override, \
                             Index, RiderParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(RiderParam, RiderType, 0);
    VISIT_FIELD(RiderParam, RiderSubType, 1);
    VISIT_FIELD(RiderParam, TowingDeviceFileName, 5);
    VISIT_FIELD(RiderParam, IsAutoGetOffByRidableMessage, 6);
    VISIT_FIELD(RiderParam, IsConformSystemGroupID, 7);
    VISIT_FIELD(RiderParam, IsAdjustYup, 8);
    VISIT_FIELD(RiderParam, IsRideOffUseAliasRot, 9);
    VISIT_FIELD(RiderParam, UsingVirtualMassWhenRidingHorse, 10);
    VISIT_FIELD(RiderParam, IsEnableOverwriteSaddleBoneName, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
