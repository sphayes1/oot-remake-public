#include "game/param/sound/AreaBgmOverrideParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) AreaBgmOverrideParamKeys {
inline constexpr char AreaBgmId[] = "AreaBgmId";
inline constexpr char AreaBgmName[] = "AreaBgmName";
}  // namespace AreaBgmOverrideParamKeys

pp::VisitResult AreaBgmOverrideParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(AreaBgmOverrideParamKeys::AreaBgmId, getAreaBgmId()))
        return pp::VisitResult::Stop;
    if (visitor.field(AreaBgmOverrideParamKeys::AreaBgmName, getAreaBgmName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
