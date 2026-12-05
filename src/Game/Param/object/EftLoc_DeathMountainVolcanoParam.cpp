#include "game/param/object/EftLoc_DeathMountainVolcanoParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::EftLoc_DeathMountainVolcanoParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::EftLoc_DeathMountainVolcanoParam>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) EftLoc_DeathMountainVolcanoParamKeys {
inline constexpr char MinWaitFrame[] = "MinWaitFrame";
inline constexpr char MaxWaitFrame[] = "MaxWaitFrame";
}  // namespace EftLoc_DeathMountainVolcanoParamKeys

namespace __attribute__((visibility("hidden"))) EftLoc_DeathMountainVolcanoParamDefaults {
extern const float MinWaitFrame;  // retail default: 600.0f (@ 0x83f24f28)
extern const float MaxWaitFrame;  // retail default: 900.0f (@ 0x83f24f2c)
}  // namespace EftLoc_DeathMountainVolcanoParamDefaults

pp::VisitResult EftLoc_DeathMountainVolcanoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<EftLoc_DeathMountainVolcanoParam>(this, EftLoc_DeathMountainVolcanoParamKeys::MinWaitFrame, mMinWaitFrame,
            &EftLoc_DeathMountainVolcanoParam::mMinWaitFrameOverride, 0, EftLoc_DeathMountainVolcanoParamDefaults::MinWaitFrame))
        return pp::VisitResult::Stop;
    if (visitor.field<EftLoc_DeathMountainVolcanoParam>(this, EftLoc_DeathMountainVolcanoParamKeys::MaxWaitFrame, mMaxWaitFrame,
            &EftLoc_DeathMountainVolcanoParam::mMaxWaitFrameOverride, 1, EftLoc_DeathMountainVolcanoParamDefaults::MaxWaitFrame))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
