#include "game/param/object/DoorBaseParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::DoorBaseParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::object::DoorBaseParamDoorKindValue>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) DoorBaseParamKeys {
inline constexpr char DoorKind[] = "DoorKind";
inline constexpr char IsLargeType[] = "IsLargeType";
inline constexpr char SideOffset[] = "SideOffset";
inline constexpr char FrontOffset[] = "FrontOffset";
inline constexpr char MoveDistAfterOpen[] = "MoveDistAfterOpen";
}  // namespace DoorBaseParamKeys

namespace __attribute__((visibility("hidden"))) DoorBaseParamDefaults {
extern const DoorBaseParamDoorKindValue DoorKind;
extern const bool IsLargeType;  // retail default: false (@ 0x83f24e5c)
extern const float SideOffset;  // retail default: -0.725f (@ 0x83f24e60)
extern const float FrontOffset;  // retail default: 0.06f (@ 0x83f24e64)
extern const float MoveDistAfterOpen;  // retail default: 0.0f (@ 0x83f24e68)
}  // namespace DoorBaseParamDefaults

pp::VisitResult DoorBaseParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DoorBaseParamKeys::Key, m##Key, &DoorBaseParam::m##Key##Override, \
                             Index, DoorBaseParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DoorBaseParam, DoorKind, 0);
    VISIT_FIELD(DoorBaseParam, IsLargeType, 1);
    VISIT_FIELD(DoorBaseParam, SideOffset, 2);
    VISIT_FIELD(DoorBaseParam, FrontOffset, 3);
    VISIT_FIELD(DoorBaseParam, MoveDistAfterOpen, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
