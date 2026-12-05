#include "game/param/npc/MessageDialogStyle.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::MessageDialogStyle> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<game::npc::MessageDialogStyleDisplayTypeValue>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) MessageDialogStyleKeys {
inline constexpr char DisplayType[] = "DisplayType";
}

namespace __attribute__((visibility("hidden"))) MessageDialogStyleDefaults {
extern const game::npc::MessageDialogStyleDisplayTypeValue DisplayType;
}

pp::VisitResult MessageDialogStyle::vfn_18(pp::ParamVisitor& visitor) {
    if (pp::visitRegisteredField<MessageDialogStyle, true>(
            visitor, this, MessageDialogStyleKeys::DisplayType, mDisplayType,
            &MessageDialogStyle::mDisplayTypeOverride, 0, MessageDialogStyleDefaults::DisplayType))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
