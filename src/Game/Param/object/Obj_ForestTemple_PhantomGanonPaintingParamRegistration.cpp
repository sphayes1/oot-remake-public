#include "game/param/object/Obj_ForestTemple_PhantomGanonPaintingParamRegistration.h"
#include "pp/ppCurveField.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::Obj_ForestTemple_PhantomGanonPaintingParam> { using Type = engine::actor::GameParameterBase; };
template <> [[gnu::always_inline]] inline const TypeInfo* typeOf<game::object::Obj_ForestTemple_PhantomGanonPaintingParamRegistration>() {
    return typeOf<game::object::Obj_ForestTemple_PhantomGanonPaintingParam>();
}

extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::object {

namespace Obj_ForestTemple_PhantomGanonPaintingParamKeys {
__attribute__((visibility("hidden"))) inline constexpr char RigLightIntesityRate[] = "RigLightIntesityRate";
__attribute__((visibility("hidden"))) inline constexpr char Frame[] = "Frame";
__attribute__((visibility("hidden"))) inline constexpr char SendDirectBusVolume[] = "SendDirectBusVolume";
__attribute__((visibility("hidden"))) inline constexpr char SendInGameEffectBusVolume[] = "SendInGameEffectBusVolume";
}

namespace Obj_ForestTemple_PhantomGanonPaintingParamDefaults {
extern __attribute__((visibility("hidden"))) const float RigLightIntesityRate;
extern __attribute__((visibility("hidden"))) const float Frame;
extern __attribute__((visibility("hidden"))) const float SendDirectBusVolumePoints[4];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getSendDirectBusVolume() {
    static const pp::Curve curve{1ul, 1.0f, 4, SendDirectBusVolumePoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float SendInGameEffectBusVolumePoints[4];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getSendInGameEffectBusVolume() {
    static const pp::Curve curve{1ul, 1.0f, 4, SendInGameEffectBusVolumePoints};
    return curve;
}
}

pp::VisitResult Obj_ForestTemple_PhantomGanonPaintingParamRegistration::vfn_18(pp::ParamVisitor& visitor) {
    using Fields = Obj_ForestTemple_PhantomGanonPaintingParamRegistration;
    namespace keys = Obj_ForestTemple_PhantomGanonPaintingParamKeys;
    namespace defaults = Obj_ForestTemple_PhantomGanonPaintingParamDefaults;

    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (__builtin_expect_with_probability(pp::registerCurveTableField<true>(
            visitor, this, keys::RigLightIntesityRate, mRigLightIntesityRate,
            &Fields::mRigLightIntesityRateOverride, 0, defaults::RigLightIntesityRate), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerCurveTableField(
            visitor, this, keys::Frame, mFrame,
            &Fields::mFrameOverride, 1, defaults::Frame), true, 0.425))
        return pp::VisitResult::Stop;
    const auto& defaultSendDirectBusVolume = defaults::getSendDirectBusVolume();
    if (__builtin_expect_with_probability(pp::registerCurveTableField(
            visitor, this, keys::SendDirectBusVolume, mSendDirectBusVolume,
            &Fields::mSendDirectBusVolumeOverride, 2, defaultSendDirectBusVolume), true, 0.425))
        return pp::VisitResult::Stop;
    const auto& defaultSendInGameEffectBusVolume = defaults::getSendInGameEffectBusVolume();
    return pp::registerCurveTableField(
            visitor, this, keys::SendInGameEffectBusVolume, mSendInGameEffectBusVolume,
            &Fields::mSendInGameEffectBusVolumeOverride, 3, defaultSendInGameEffectBusVolume) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::object
