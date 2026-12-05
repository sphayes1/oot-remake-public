#include "game/param/enemy/VolvagiaFireBreathFieldParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::VolvagiaFireBreathFieldParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::VolvagiaFireBreathFieldParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) VolvagiaFireBreathFieldParamKeys {
inline constexpr char Life[] = "Life";
inline constexpr char LifeOffset[] = "LifeOffset";
}  // namespace VolvagiaFireBreathFieldParamKeys

namespace __attribute__((visibility("hidden"))) VolvagiaFireBreathFieldParamDefaults {
extern const float Life;  // retail default: 0.0f (@ 0x83f2437c)
extern const float LifeOffset;  // retail default: 0.0f (@ 0x83f24380)
}  // namespace VolvagiaFireBreathFieldParamDefaults

pp::VisitResult VolvagiaFireBreathFieldParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<VolvagiaFireBreathFieldParam>(this, VolvagiaFireBreathFieldParamKeys::Life, mLife,
            &VolvagiaFireBreathFieldParam::mLifeOverride, 0, VolvagiaFireBreathFieldParamDefaults::Life))
        return pp::VisitResult::Stop;
    if (visitor.field<VolvagiaFireBreathFieldParam>(this, VolvagiaFireBreathFieldParamKeys::LifeOffset, mLifeOffset,
            &VolvagiaFireBreathFieldParam::mLifeOffsetOverride, 1, VolvagiaFireBreathFieldParamDefaults::LifeOffset))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
