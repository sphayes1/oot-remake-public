#include "game/param/perception/WeatherRatioParamElement.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) WeatherRatioParamElementKeys {
inline constexpr char WeatherRatio[] = "WeatherRatio";
inline constexpr char ScaleRatio[] = "ScaleRatio";
}  // namespace WeatherRatioParamElementKeys

pp::VisitResult WeatherRatioParamElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(WeatherRatioParamElementKeys::WeatherRatio, getWeatherRatio())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(WeatherRatioParamElementKeys::ScaleRatio, getScaleRatio()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
