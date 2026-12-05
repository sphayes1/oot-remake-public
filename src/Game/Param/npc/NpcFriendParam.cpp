#include "game/param/npc/NpcFriendParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcFriendParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::npc::NpcFriendParamGreetConditionTypeValue>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcFriendParamKeys {
inline constexpr char IsGreet[] = "IsGreet";
inline constexpr char GreetConditionType[] = "GreetConditionType";
inline constexpr char ConstantEmit[] = "ConstantEmit";
}  // namespace NpcFriendParamKeys

namespace __attribute__((visibility("hidden"))) NpcFriendParamDefaults {
extern const bool IsGreet;  // retail default: true (@ 0x83f24818)
extern const NpcFriendParamGreetConditionTypeValue GreetConditionType;
extern const bool ConstantEmit;  // retail default: false (@ 0x83f24820)
}  // namespace NpcFriendParamDefaults

pp::VisitResult NpcFriendParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, NpcFriendParamKeys::Key, m##Key, &NpcFriendParam::m##Key##Override, \
                             Index, NpcFriendParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcFriendParam, IsGreet, 1);
    VISIT_FIELD(NpcFriendParam, GreetConditionType, 2);
    VISIT_FIELD(NpcFriendParam, ConstantEmit, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
