#include "game/param/enemy/PoeAlphaParam.h"
#include "pp/ppCurveRegistration.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::PoeAlphaParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace PoeAlphaParamKeys {
__attribute__((visibility("hidden"))) inline constexpr char AlphaCurve[] = "AlphaCurve";
__attribute__((visibility("hidden"))) inline constexpr char IsNotUseAlphaParam[] = "IsNotUseAlphaParam";
__attribute__((visibility("hidden"))) inline constexpr char DictionaryAlpha[] = "DictionaryAlpha";
__attribute__((visibility("hidden"))) inline constexpr char ModelAlphaZeroDistFromCamera[] = "ModelAlphaZeroDistFromCamera";
__attribute__((visibility("hidden"))) inline constexpr char BaseAlpha[] = "BaseAlpha";
__attribute__((visibility("hidden"))) inline constexpr char IsUseAddtionalModelAlphaZero[] = "IsUseAddtionalModelAlphaZero";
__attribute__((visibility("hidden"))) inline constexpr char AddModelAlphaZeroDistFromCamera[] = "AddModelAlphaZeroDistFromCamera";
}

namespace PoeAlphaParamDefaults {
extern __attribute__((visibility("hidden"))) const float AlphaCurvePoints[15];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getAlphaCurve() {
    static const pp::Curve curve{10ul, 24.0f, 15, AlphaCurvePoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const bool IsNotUseAlphaParam;
extern __attribute__((visibility("hidden"))) const float DictionaryAlpha;
extern __attribute__((visibility("hidden"))) const float ModelAlphaZeroDistFromCamera;
extern __attribute__((visibility("hidden"))) const float BaseAlpha;
extern __attribute__((visibility("hidden"))) const bool IsUseAddtionalModelAlphaZero;
extern __attribute__((visibility("hidden"))) const float AddModelAlphaZeroDistFromCamera;
}

pp::VisitResult PoeAlphaParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    const auto& defaultAlphaCurve = PoeAlphaParamDefaults::getAlphaCurve();
    if (__builtin_expect_with_probability(pp::registerParameter<true>(visitor, this, PoeAlphaParamKeys::AlphaCurve, mAlphaCurve, &PoeAlphaParam::mAlphaCurveOverride, 0, defaultAlphaCurve), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, PoeAlphaParamKeys::IsNotUseAlphaParam, mIsNotUseAlphaParam, &PoeAlphaParam::mIsNotUseAlphaParamOverride, 1, PoeAlphaParamDefaults::IsNotUseAlphaParam), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, PoeAlphaParamKeys::DictionaryAlpha, mDictionaryAlpha, &PoeAlphaParam::mDictionaryAlphaOverride, 2, PoeAlphaParamDefaults::DictionaryAlpha), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, PoeAlphaParamKeys::ModelAlphaZeroDistFromCamera, mModelAlphaZeroDistFromCamera, &PoeAlphaParam::mModelAlphaZeroDistFromCameraOverride, 3, PoeAlphaParamDefaults::ModelAlphaZeroDistFromCamera), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, PoeAlphaParamKeys::BaseAlpha, mBaseAlpha, &PoeAlphaParam::mBaseAlphaOverride, 4, PoeAlphaParamDefaults::BaseAlpha), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, PoeAlphaParamKeys::IsUseAddtionalModelAlphaZero, mIsUseAddtionalModelAlphaZero, &PoeAlphaParam::mIsUseAddtionalModelAlphaZeroOverride, 5, PoeAlphaParamDefaults::IsUseAddtionalModelAlphaZero), true, 0.425))
        return pp::VisitResult::Stop;
    return pp::registerParameter(visitor, this, PoeAlphaParamKeys::AddModelAlphaZeroDistFromCamera, mAddModelAlphaZeroDistFromCamera, &PoeAlphaParam::mAddModelAlphaZeroDistFromCameraOverride, 6, PoeAlphaParamDefaults::AddModelAlphaZeroDistFromCamera) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::enemy
