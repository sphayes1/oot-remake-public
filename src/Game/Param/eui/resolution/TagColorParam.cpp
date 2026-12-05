#include "game/param/eui/TagColorParam.h"

namespace pp {
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace eui {

namespace __attribute__((visibility("hidden"))) TagColorParamKeys {
inline constexpr char Color[] = "Color";
}  // namespace TagColorParamKeys

pp::VisitResult TagColorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TagColorParamKeys::Color, getColor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace eui
