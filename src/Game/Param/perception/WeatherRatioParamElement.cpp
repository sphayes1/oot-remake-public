#include "game/param/perception/WeatherRatioParamElement.h"

namespace pp {
template <> struct ParamParent<game::perception::WeatherRatioParamElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) WeatherRatioParamElementKeys {
inline constexpr char WeatherRatio[] = "WeatherRatio";
inline constexpr char ScaleRatio[] = "ScaleRatio";
}  // namespace WeatherRatioParamElementKeys

namespace __attribute__((visibility("hidden"))) WeatherRatioParamElementDefaults {
extern const float WeatherRatio;  // retail default: 0.0f (@ 0x83f29e38)
extern const float ScaleRatio;  // retail default: 1.0f (@ 0x83f29e3c)
}  // namespace WeatherRatioParamElementDefaults

pp::VisitResult WeatherRatioParamElement::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<WeatherRatioParamElement>(this, WeatherRatioParamElementKeys::WeatherRatio, mWeatherRatio,
            &WeatherRatioParamElement::mWeatherRatioOverride, 0, WeatherRatioParamElementDefaults::WeatherRatio))
        return pp::VisitResult::Stop;
    if (visitor.field<WeatherRatioParamElement>(this, WeatherRatioParamElementKeys::ScaleRatio, mScaleRatio,
            &WeatherRatioParamElement::mScaleRatioOverride, 1, WeatherRatioParamElementDefaults::ScaleRatio))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
