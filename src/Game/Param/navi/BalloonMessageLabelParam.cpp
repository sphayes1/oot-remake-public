#include "game/param/navi/BalloonMessageLabelParam.h"

namespace pp {
template <> struct ParamParent<game::navi::BalloonMessageLabelParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) BalloonMessageLabelParamKeys {
inline constexpr char Label[] = "Label";
inline constexpr char Proportion[] = "Proportion";
}  // namespace BalloonMessageLabelParamKeys

namespace __attribute__((visibility("hidden"))) BalloonMessageLabelParamDefaults {
extern const sead::SafeString Label;
extern const int Proportion;  // retail default: 0 (@ 0x83f1f818)
}  // namespace BalloonMessageLabelParamDefaults

pp::VisitResult BalloonMessageLabelParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<BalloonMessageLabelParam>(this, BalloonMessageLabelParamKeys::Label, mLabel,
            &BalloonMessageLabelParam::mLabelOverride, 0, BalloonMessageLabelParamDefaults::Label))
        return pp::VisitResult::Stop;
    if (visitor.field<BalloonMessageLabelParam>(this, BalloonMessageLabelParamKeys::Proportion, mProportion,
            &BalloonMessageLabelParam::mProportionOverride, 1, BalloonMessageLabelParamDefaults::Proportion))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
