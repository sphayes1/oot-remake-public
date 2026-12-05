#include "game/param/ui/MapIconParam.h"

namespace pp {
template <> struct ParamParent<game::ui::MapIconParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MapIconParamKeys {
inline constexpr char TextID[] = "TextID";
}  // namespace MapIconParamKeys

namespace __attribute__((visibility("hidden"))) MapIconParamDefaults {
extern const sead::SafeString TextID;
}  // namespace MapIconParamDefaults

pp::VisitResult MapIconParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<MapIconParam>(this, MapIconParamKeys::TextID, mTextID,
            &MapIconParam::mTextIDOverride, 0, MapIconParamDefaults::TextID))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
