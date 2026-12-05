#include "game/param/treasurebox/TreasureBoxParam.h"

namespace pp {
extern template class TypedParam<game::treasurebox::TreasureBoxParamArchitecturalDesignValue>;
}  // namespace pp

namespace game::treasurebox {

namespace __attribute__((visibility("hidden"))) TreasureBoxParamKeys {
inline constexpr char ArchitecturalDesign[] = "ArchitecturalDesign";
}  // namespace TreasureBoxParamKeys

pp::VisitResult TreasureBoxParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(TreasureBoxParamKeys::ArchitecturalDesign, getArchitecturalDesign()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::treasurebox
