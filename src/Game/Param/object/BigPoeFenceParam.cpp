#include "game/param/object/BigPoeFenceParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::BigPoeFenceParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) BigPoeFenceParamKeys {
inline constexpr char MaxDist[] = "MaxDist";
inline constexpr char MinDist[] = "MinDist";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsUseFadeInOut[] = "IsUseFadeInOut";
inline constexpr char FadeInFrame[] = "FadeInFrame";
inline constexpr char FadeOutFrame[] = "FadeOutFrame";
}  // namespace BigPoeFenceParamKeys

namespace __attribute__((visibility("hidden"))) BigPoeFenceParamDefaults {
extern const float MaxDist;  // retail default: 10.0f (@ 0x83f1fb6c)
extern const float MinDist;  // retail default: 0.5f (@ 0x83f1fb70)
extern const bool IsDebugDraw;  // retail default: false (@ 0x83f1fb74)
extern const bool IsUseFadeInOut;  // retail default: false (@ 0x83f1fb75)
extern const int FadeInFrame;  // retail default: 6 (@ 0x83f1fb78)
extern const int FadeOutFrame;  // retail default: 6 (@ 0x83f1fb7c)
}  // namespace BigPoeFenceParamDefaults

pp::VisitResult BigPoeFenceParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, BigPoeFenceParamKeys::Key, m##Key, &BigPoeFenceParam::m##Key##Override, \
                             Index, BigPoeFenceParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BigPoeFenceParam, MaxDist, 0);
    VISIT_FIELD(BigPoeFenceParam, MinDist, 1);
    VISIT_FIELD(BigPoeFenceParam, IsDebugDraw, 2);
    VISIT_FIELD(BigPoeFenceParam, IsUseFadeInOut, 3);
    VISIT_FIELD(BigPoeFenceParam, FadeInFrame, 4);
    VISIT_FIELD(BigPoeFenceParam, FadeOutFrame, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
