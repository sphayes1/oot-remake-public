#include "game/param/component/TargetParam.h"

namespace pp {
template <> struct ParamParent<game::component::TargetParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::TargetParamCharactorSizeTypeValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) TargetParamKeys {
inline constexpr char UseTargetSlots[] = "UseTargetSlots";
inline constexpr char CharactorSizeType[] = "CharactorSizeType";
inline constexpr char IsASEventSkipPosUpdate[] = "IsASEventSkipPosUpdate";
inline constexpr char IsASEventSkipOnlyAttack[] = "IsASEventSkipOnlyAttack";
}  // namespace TargetParamKeys

namespace __attribute__((visibility("hidden"))) TargetParamDefaults {
extern const bool UseTargetSlots;  // retail default: true (@ 0x83f17ab5)
extern const TargetParamCharactorSizeTypeValue CharactorSizeType;
extern const bool IsASEventSkipPosUpdate;  // retail default: false (@ 0x83f17abc)
extern const bool IsASEventSkipOnlyAttack;  // retail default: false (@ 0x83f17abd)
}  // namespace TargetParamDefaults

pp::VisitResult TargetParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, TargetParamKeys::Key, m##Key, &TargetParam::m##Key##Override, \
                             Index, TargetParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TargetParam, UseTargetSlots, 0);
    VISIT_FIELD(TargetParam, CharactorSizeType, 4);
    VISIT_FIELD(TargetParam, IsASEventSkipPosUpdate, 6);
    VISIT_FIELD(TargetParam, IsASEventSkipOnlyAttack, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
