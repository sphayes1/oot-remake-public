#include "game/param/MapChangeBancInfoParam.h"

namespace pp {
template <> struct ParamParent<game::MapChangeBancInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) MapChangeBancInfoParamKeys {
inline constexpr char BancName[] = "BancName";
}  // namespace MapChangeBancInfoParamKeys

namespace __attribute__((visibility("hidden"))) MapChangeBancInfoParamDefaults {
extern const sead::SafeString BancName;
}  // namespace MapChangeBancInfoParamDefaults

pp::VisitResult MapChangeBancInfoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<MapChangeBancInfoParam>(this, MapChangeBancInfoParamKeys::BancName, mBancName,
            &MapChangeBancInfoParam::mBancNameOverride, 0, MapChangeBancInfoParamDefaults::BancName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game
