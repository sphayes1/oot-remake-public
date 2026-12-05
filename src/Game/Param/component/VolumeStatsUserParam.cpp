#include "game/param/component/VolumeStatsUserParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::VolumeStatsUserParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) VolumeStatsUserParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char IsUseWorldInfo[] = "IsUseWorldInfo";
inline constexpr char IsCheckEveryFrame[] = "IsCheckEveryFrame";
inline constexpr char IsUseCastZero[] = "IsUseCastZero";
inline constexpr char IsSetDungeonRoomID[] = "IsSetDungeonRoomID";
inline constexpr char CastOffset[] = "CastOffset";
inline constexpr char IsStoreFirstDungeonRoomID[] = "IsStoreFirstDungeonRoomID";
}  // namespace VolumeStatsUserParamKeys

namespace __attribute__((visibility("hidden"))) VolumeStatsUserParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const bool IsUseWorldInfo;  // retail default: false (@ 0x83f17e20)
extern const bool IsCheckEveryFrame;  // retail default: false (@ 0x83f17e21)
extern const bool IsUseCastZero;  // retail default: false (@ 0x83f17e22)
extern const bool IsSetDungeonRoomID;  // retail default: false (@ 0x83f17e23)
extern const sead::Vector3f CastOffset;
extern const bool IsStoreFirstDungeonRoomID;  // retail default: false (@ 0x83f17e30)
}  // namespace VolumeStatsUserParamDefaults

pp::VisitResult VolumeStatsUserParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, VolumeStatsUserParamKeys::Key, m##Key, &VolumeStatsUserParam::m##Key##Override, \
                             Index, VolumeStatsUserParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(VolumeStatsUserParam, IsUseWorldInfo, 0);
    VISIT_FIELD(VolumeStatsUserParam, IsCheckEveryFrame, 1);
    VISIT_FIELD(VolumeStatsUserParam, IsUseCastZero, 2);
    VISIT_FIELD(VolumeStatsUserParam, IsSetDungeonRoomID, 3);
    VISIT_FIELD(VolumeStatsUserParam, CastOffset, 4);
    VISIT_FIELD(VolumeStatsUserParam, IsStoreFirstDungeonRoomID, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
