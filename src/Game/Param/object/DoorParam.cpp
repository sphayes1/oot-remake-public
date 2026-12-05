#include "game/param/object/DoorParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::DoorParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::object::DoorParamHigePositionValue>;
extern template class TypedParam<game::object::DoorParamInsideIgnoreAffiliationTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) DoorParamKeys {
inline constexpr char AddOcclusionValue[] = "AddOcclusionValue";
inline constexpr char CloseStartWaitTime[] = "CloseStartWaitTime";
inline constexpr char HigePosition[] = "HigePosition";
inline constexpr char InsideIgnoreAffiliationType[] = "InsideIgnoreAffiliationType";
inline constexpr char OutsideIgnoreAffiliationType[] = "OutsideIgnoreAffiliationType";
inline constexpr char EnableNavMeshCuttingWhenOpen[] = "EnableNavMeshCuttingWhenOpen";
inline constexpr char UseChangeASRateWhenOpen[] = "UseChangeASRateWhenOpen";
inline constexpr char IsRaiseGoToLeftSide[] = "IsRaiseGoToLeftSide";
inline constexpr char LimitMaxASRateLeftSide[] = "LimitMaxASRateLeftSide";
inline constexpr char LimitMinASRateLeftSide[] = "LimitMinASRateLeftSide";
inline constexpr char IsRaiseGoToRightSide[] = "IsRaiseGoToRightSide";
inline constexpr char LimitMaxASRateRightSide[] = "LimitMaxASRateRightSide";
inline constexpr char LimitMinASRateRightSide[] = "LimitMinASRateRightSide";
inline constexpr char ReachFrontOffsetWhenDoCheck[] = "ReachFrontOffsetWhenDoCheck";
inline constexpr char SideTargetLimit[] = "SideTargetLimit";
inline constexpr char EnableSearchPlayerNearDoor[] = "EnableSearchPlayerNearDoor";
inline constexpr char FindTargetNearDoorGDName[] = "FindTargetNearDoorGDName";
inline constexpr char FindTargetNearDoorMainEventOnly[] = "FindTargetNearDoorMainEventOnly";
}  // namespace DoorParamKeys

namespace __attribute__((visibility("hidden"))) DoorParamDefaults {
extern const float AddOcclusionValue;  // retail default: 1.0f (@ 0x83f24eb0)
extern const float CloseStartWaitTime;  // retail default: 135.0f (@ 0x83f24eb4)
extern const DoorParamHigePositionValue HigePosition;
extern const DoorParamInsideIgnoreAffiliationTypeValue InsideIgnoreAffiliationType;
extern const DoorParamInsideIgnoreAffiliationTypeValue OutsideIgnoreAffiliationType;
extern const bool EnableNavMeshCuttingWhenOpen;  // retail default: true (@ 0x83f24ec4)
extern const bool UseChangeASRateWhenOpen;  // retail default: false (@ 0x83f24ec5)
extern const bool IsRaiseGoToLeftSide;  // retail default: true (@ 0x83f24ec6)
extern const float LimitMaxASRateLeftSide;  // retail default: 1.4f (@ 0x83f24ec8)
extern const float LimitMinASRateLeftSide;  // retail default: 0.6f (@ 0x83f24ecc)
extern const bool IsRaiseGoToRightSide;  // retail default: true (@ 0x83f24ed0)
extern const float LimitMaxASRateRightSide;  // retail default: 1.4f (@ 0x83f24ed4)
extern const float LimitMinASRateRightSide;  // retail default: 0.6f (@ 0x83f24ed8)
extern const float ReachFrontOffsetWhenDoCheck;  // retail default: 0.2f (@ 0x83f24edc)
extern const float SideTargetLimit;  // retail default: 0.4f (@ 0x83f24ee0)
extern const bool EnableSearchPlayerNearDoor;  // retail default: false (@ 0x83f24ee4)
extern const sead::SafeString FindTargetNearDoorGDName;
extern const bool FindTargetNearDoorMainEventOnly;  // retail default: true (@ 0x83f24ee5)
}  // namespace DoorParamDefaults

pp::VisitResult DoorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DoorParamKeys::Key, m##Key, &DoorParam::m##Key##Override, \
                             Index, DoorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DoorParam, AddOcclusionValue, 0);
    VISIT_FIELD(DoorParam, CloseStartWaitTime, 1);
    VISIT_FIELD(DoorParam, HigePosition, 2);
    VISIT_FIELD(DoorParam, InsideIgnoreAffiliationType, 3);
    VISIT_FIELD(DoorParam, OutsideIgnoreAffiliationType, 4);
    VISIT_FIELD(DoorParam, EnableNavMeshCuttingWhenOpen, 5);
    VISIT_FIELD(DoorParam, UseChangeASRateWhenOpen, 6);
    VISIT_FIELD(DoorParam, IsRaiseGoToLeftSide, 7);
    VISIT_FIELD(DoorParam, LimitMaxASRateLeftSide, 8);
    VISIT_FIELD(DoorParam, LimitMinASRateLeftSide, 9);
    VISIT_FIELD(DoorParam, IsRaiseGoToRightSide, 10);
    VISIT_FIELD(DoorParam, LimitMaxASRateRightSide, 11);
    VISIT_FIELD(DoorParam, LimitMinASRateRightSide, 12);
    VISIT_FIELD(DoorParam, ReachFrontOffsetWhenDoCheck, 13);
    VISIT_FIELD(DoorParam, SideTargetLimit, 14);
    VISIT_FIELD(DoorParam, EnableSearchPlayerNearDoor, 15);
    VISIT_FIELD(DoorParam, FindTargetNearDoorGDName, 16);
    VISIT_FIELD(DoorParam, FindTargetNearDoorMainEventOnly, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
