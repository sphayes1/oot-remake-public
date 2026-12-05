#include "game/param/npc/TerrorReceivePosOffsetParam.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) TerrorReceivePosOffsetParamKeys {
inline constexpr char Offset[] = "Offset";
}  // namespace TerrorReceivePosOffsetParamKeys

pp::VisitResult TerrorReceivePosOffsetParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TerrorReceivePosOffsetParamKeys::Offset, getOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
