#include "game/param/gfx/DirtEffectParam.h"

namespace pp {
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) DirtEffectParamKeys {
inline constexpr char DirtColor[] = "DirtColor";
}  // namespace DirtEffectParamKeys

pp::VisitResult DirtEffectParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DirtEffectParamKeys::DirtColor, getDirtColor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
