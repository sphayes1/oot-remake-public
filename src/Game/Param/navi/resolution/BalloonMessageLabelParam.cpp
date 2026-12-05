#include "game/param/navi/BalloonMessageLabelParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) BalloonMessageLabelParamKeys {
inline constexpr char Label[] = "Label";
inline constexpr char Proportion[] = "Proportion";
}  // namespace BalloonMessageLabelParamKeys

pp::VisitResult BalloonMessageLabelParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BalloonMessageLabelParamKeys::Label, getLabel()))
        return pp::VisitResult::Stop;
    if (visitor.field(BalloonMessageLabelParamKeys::Proportion, getProportion()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
