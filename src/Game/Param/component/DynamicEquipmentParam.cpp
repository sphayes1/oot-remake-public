#include "game/param/component/DynamicEquipmentParam.h"
#include "pp/ppParamVisitProfile.h"

namespace game::component { class EquipmentBaseParam; }

namespace pp {
template <> struct ParamParent<game::component::DynamicEquipmentParam> { using Type = game::component::EquipmentBaseParam; };
extern template class ParamClassInfo<game::component::EquipmentBaseParam>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) DynamicEquipmentParamKeys {
inline constexpr char SheathTransOffset[] = "SheathTransOffset";
inline constexpr char SheathRotateOffset[] = "SheathRotateOffset";
inline constexpr char DrawTransOffset[] = "DrawTransOffset";
inline constexpr char DrawRotateOffset[] = "DrawRotateOffset";
inline constexpr char PlayerEquipScale[] = "PlayerEquipScale";
}  // namespace DynamicEquipmentParamKeys

namespace __attribute__((visibility("hidden"))) DynamicEquipmentParamDefaults {
extern const sead::Vector3f SheathTransOffset;
extern const sead::Vector3f SheathRotateOffset;
extern const sead::Vector3f DrawTransOffset;
extern const sead::Vector3f DrawRotateOffset;
extern const float PlayerEquipScale;  // retail default: 1.0f (@ 0x83f155e0)
}  // namespace DynamicEquipmentParamDefaults

pp::VisitResult DynamicEquipmentParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DynamicEquipmentParamKeys::Key, m##Key, &DynamicEquipmentParam::m##Key##Override, \
                             Index, DynamicEquipmentParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DynamicEquipmentParam, SheathTransOffset, 0);
    VISIT_FIELD(DynamicEquipmentParam, SheathRotateOffset, 1);
    VISIT_FIELD(DynamicEquipmentParam, DrawTransOffset, 2);
    VISIT_FIELD(DynamicEquipmentParam, DrawRotateOffset, 3);
    VISIT_FIELD(DynamicEquipmentParam, PlayerEquipScale, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
