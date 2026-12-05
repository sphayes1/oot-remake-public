#include "game/param/object/DungeonDoorParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::DungeonDoorParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) DungeonDoorParamKeys {
inline constexpr char IsKeepOpen[] = "IsKeepOpen";
inline constexpr char FrontOffset_Child[] = "FrontOffset_Child";
inline constexpr char FrontOffset_Adult[] = "FrontOffset_Adult";
inline constexpr char SideTargetLimit[] = "SideTargetLimit";
inline constexpr char KeyFrontDistance[] = "KeyFrontDistance";
inline constexpr char IsNoHitWhenOpenAnim[] = "IsNoHitWhenOpenAnim";
inline constexpr char OpenAS_MoveToPlusZ[] = "OpenAS_MoveToPlusZ";
inline constexpr char OpenAS_MoveToMinusZ[] = "OpenAS_MoveToMinusZ";
inline constexpr char CloseAS_MoveToPlusZ[] = "CloseAS_MoveToPlusZ";
inline constexpr char MinusAS_MoveToPlusZ[] = "MinusAS_MoveToPlusZ";
inline constexpr char IsUseChainAS[] = "IsUseChainAS";
inline constexpr char OpenAS_MoveToPlusZ_WithChain[] = "OpenAS_MoveToPlusZ_WithChain";
inline constexpr char OpenAS_MoveToMinusZ_WithChain[] = "OpenAS_MoveToMinusZ_WithChain";
inline constexpr char VatFrame[] = "VatFrame";
}  // namespace DungeonDoorParamKeys

namespace __attribute__((visibility("hidden"))) DungeonDoorParamDefaults {
extern const bool IsKeepOpen;  // retail default: false (@ 0x83f24ee6)
extern const float FrontOffset_Child;  // retail default: 0.28f (@ 0x83f24ee8)
extern const float FrontOffset_Adult;  // retail default: 0.1f (@ 0x83f24eec)
extern const float SideTargetLimit;  // retail default: 0.5f (@ 0x83f24ef0)
extern const float KeyFrontDistance;  // retail default: 0.25f (@ 0x83f24ef4)
extern const bool IsNoHitWhenOpenAnim;  // retail default: false (@ 0x83f24ef8)
extern const sead::SafeString OpenAS_MoveToPlusZ;
extern const sead::SafeString OpenAS_MoveToMinusZ;
extern const sead::SafeString CloseAS_MoveToPlusZ;
extern const sead::SafeString MinusAS_MoveToPlusZ;
extern const bool IsUseChainAS;  // retail default: false (@ 0x83f24ef9)
extern const sead::SafeString OpenAS_MoveToPlusZ_WithChain;
extern const sead::SafeString OpenAS_MoveToMinusZ_WithChain;
extern const float VatFrame;  // retail default: 36.0f (@ 0x83f24efc)
}  // namespace DungeonDoorParamDefaults

pp::VisitResult DungeonDoorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DungeonDoorParamKeys::Key, m##Key, &DungeonDoorParam::m##Key##Override, \
                             Index, DungeonDoorParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonDoorParam, IsKeepOpen, 0);
    VISIT_FIELD(DungeonDoorParam, FrontOffset_Child, 1);
    VISIT_FIELD(DungeonDoorParam, FrontOffset_Adult, 2);
    VISIT_FIELD(DungeonDoorParam, SideTargetLimit, 3);
    VISIT_FIELD(DungeonDoorParam, KeyFrontDistance, 4);
    VISIT_FIELD(DungeonDoorParam, IsNoHitWhenOpenAnim, 5);
    VISIT_FIELD(DungeonDoorParam, OpenAS_MoveToPlusZ, 6);
    VISIT_FIELD(DungeonDoorParam, OpenAS_MoveToMinusZ, 7);
    VISIT_FIELD(DungeonDoorParam, CloseAS_MoveToPlusZ, 8);
    VISIT_FIELD(DungeonDoorParam, MinusAS_MoveToPlusZ, 9);
    VISIT_FIELD(DungeonDoorParam, IsUseChainAS, 10);
    VISIT_FIELD(DungeonDoorParam, OpenAS_MoveToPlusZ_WithChain, 11);
    VISIT_FIELD(DungeonDoorParam, OpenAS_MoveToMinusZ_WithChain, 12);
    VISIT_FIELD(DungeonDoorParam, VatFrame, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
