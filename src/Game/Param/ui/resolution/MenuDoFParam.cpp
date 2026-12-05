#include "game/param/ui/MenuDoFParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::ui::MenuDoFParamDoFTypeValue>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MenuDoFParamKeys {
inline constexpr char DoFType[] = "DoFType";
inline constexpr char FNumber[] = "FNumber";
inline constexpr char ForcalDist[] = "ForcalDist";
inline constexpr char ForcalRange[] = "ForcalRange";
}  // namespace MenuDoFParamKeys

pp::VisitResult MenuDoFParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MenuDoFParamKeys::DoFType, getDoFType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MenuDoFParamKeys::FNumber, getFNumber()))
        return pp::VisitResult::Stop;
    if (visitor.field(MenuDoFParamKeys::ForcalDist, getForcalDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(MenuDoFParamKeys::ForcalRange, getForcalRange()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
