#include "game/param/enemy/ScrubLeafAnimTable.h"

namespace pp {
template <> struct ParamParent<game::enemy::ScrubLeafAnimTable> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubLeafAnimTableKeys {
inline constexpr char SelfASCommand[] = "SelfASCommand";
}  // namespace ScrubLeafAnimTableKeys

namespace __attribute__((visibility("hidden"))) ScrubLeafAnimTableDefaults {
extern const sead::SafeString SelfASCommand;
}  // namespace ScrubLeafAnimTableDefaults

pp::VisitResult ScrubLeafAnimTable::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ScrubLeafAnimTable>(this, ScrubLeafAnimTableKeys::SelfASCommand, mSelfASCommand,
            &ScrubLeafAnimTable::mSelfASCommandOverride, 0, ScrubLeafAnimTableDefaults::SelfASCommand))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
