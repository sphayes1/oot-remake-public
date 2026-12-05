#include "agl/GradingSaturationSettings.h"

namespace agl::pfx {

namespace __attribute__((visibility("hidden"))) GradingNames {
inline constexpr char GlobalSaturation[] = "GlobalSaturation";
inline constexpr char GlobalVibrance[] = "GlobalVibrance";
inline constexpr char ShadowsSaturation[] = "ShadowsSaturation";
inline constexpr char ShadowsVibrance[] = "ShadowsVibrance";
inline constexpr char MidtonesSaturation[] = "MidtonesSaturation";
inline constexpr char MidtonesVibrance[] = "MidtonesVibrance";
inline constexpr char HighlightsSaturation[] = "HighlightsSaturation";
inline constexpr char HighlightsVibrance[] = "HighlightsVibrance";
inline constexpr char ShadowsMax[] = "ShadowsMax";
inline constexpr char HighlightsMin[] = "HighlightsMin";
inline constexpr char SaturationLabel[] = "彩度";
inline constexpr char VibranceLabel[] = "自然な彩度";
inline constexpr char ColorRange[] = "Min = 0, Max = 2";
inline constexpr char ShadowsLabel[] = "シャドウ領域";
inline constexpr char HighlightsLabel[] = "ハイライト領域";
inline constexpr char BoundsRange[] = "Min = 0, Max = 1";
}
extern "C" void registerEffectParameter(detail::ParameterBase*, const sead::SafeString&,
                                        const sead::SafeString&, const sead::SafeString&,
                                        ParameterCollection*);

template <class T>
[[gnu::always_inline]] static inline void addParameter(
    detail::Parameter<T>& field, ParameterCollection& owner, const sead::SafeString& name,
    const sead::SafeString& label, const sead::SafeString& options, const T& initial) {
    registerEffectParameter(&field, name, label, options, &owner);
    field.value = initial;
}

GradingSaturationSettings::GradingSaturationSettings() {
    using namespace GradingNames;
    constexpr detail::Color neutral{1.0f, 1.0f, 1.0f, 1.0f};
    addParameter(mGlobalSaturation, mParameters, GlobalSaturation, SaturationLabel, ColorRange, neutral);
    addParameter(mGlobalVibrance, mParameters, GlobalVibrance, VibranceLabel, ColorRange, neutral);
    addParameter(mShadowsSaturation, mParameters, ShadowsSaturation, SaturationLabel, ColorRange, neutral);
    addParameter(mShadowsVibrance, mParameters, ShadowsVibrance, VibranceLabel, ColorRange, neutral);
    addParameter(mMidtonesSaturation, mParameters, MidtonesSaturation, SaturationLabel, ColorRange, neutral);
    addParameter(mMidtonesVibrance, mParameters, MidtonesVibrance, VibranceLabel, ColorRange, neutral);
    addParameter(mHighlightsSaturation, mParameters, HighlightsSaturation, SaturationLabel, ColorRange, neutral);
    addParameter(mHighlightsVibrance, mParameters, HighlightsVibrance, VibranceLabel, ColorRange, neutral);
    addParameter(mShadowsMax, mParameters, ShadowsMax, ShadowsLabel, BoundsRange, 0.09f);
    addParameter(mHighlightsMin, mParameters, HighlightsMin, HighlightsLabel, BoundsRange, 0.5f);
}

}  // namespace agl::pfx
