#include "game/param/phive/WindReactionUnitParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) WindReactionUnitParamKeys {
inline constexpr char Description[] = "Description";
inline constexpr char Frequency[] = "Frequency";
inline constexpr char ResponseFactor[] = "ResponseFactor";
inline constexpr char SwingFactor[] = "SwingFactor";
inline constexpr char SubWind[] = "SubWind";
inline constexpr char SubWindSwingFactor[] = "SubWindSwingFactor";
inline constexpr char SubWindFrequency[] = "SubWindFrequency";
inline constexpr char ReactionSpeed[] = "ReactionSpeed";
}  // namespace WindReactionUnitParamKeys

pp::VisitResult WindReactionUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(WindReactionUnitParamKeys::Description, getDescription()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindReactionUnitParamKeys::Frequency, getFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindReactionUnitParamKeys::ResponseFactor, getResponseFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindReactionUnitParamKeys::SwingFactor, getSwingFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindReactionUnitParamKeys::SubWind, getSubWind())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WindReactionUnitParamKeys::SubWindSwingFactor, getSubWindSwingFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindReactionUnitParamKeys::SubWindFrequency, getSubWindFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindReactionUnitParamKeys::ReactionSpeed, getReactionSpeed()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
