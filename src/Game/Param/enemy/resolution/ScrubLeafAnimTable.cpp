#include "game/param/enemy/ScrubLeafAnimTable.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubLeafAnimTableKeys {
inline constexpr char SelfASCommand[] = "SelfASCommand";
}  // namespace ScrubLeafAnimTableKeys

pp::VisitResult ScrubLeafAnimTable::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ScrubLeafAnimTableKeys::SelfASCommand, getSelfASCommand()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
