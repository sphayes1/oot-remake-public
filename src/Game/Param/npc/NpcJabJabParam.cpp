#include "game/param/npc/NpcJabJabParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcJabJabParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::npc::NpcJabJabParam>();
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcJabJabParamKeys {
inline constexpr char GaveFish[] = "GaveFish";
inline constexpr char OpenedMouth[] = "OpenedMouth";
inline constexpr char EyeBlinkMinFrame[] = "EyeBlinkMinFrame";
inline constexpr char EyeBlinkMaxFrame[] = "EyeBlinkMaxFrame";
}  // namespace NpcJabJabParamKeys

namespace __attribute__((visibility("hidden"))) NpcJabJabParamDefaults {
extern const sead::SafeString GaveFish;
extern const sead::SafeString OpenedMouth;
extern const float EyeBlinkMinFrame;  // retail default: 60.0f (@ 0x83f24968)
extern const float EyeBlinkMaxFrame;  // retail default: 240.0f (@ 0x83f2496c)
}  // namespace NpcJabJabParamDefaults

pp::VisitResult NpcJabJabParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, NpcJabJabParamKeys::Key, m##Key, &NpcJabJabParam::m##Key##Override, \
                             Index, NpcJabJabParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcJabJabParam, GaveFish, 0);
    VISIT_FIELD(NpcJabJabParam, OpenedMouth, 1);
    VISIT_FIELD(NpcJabJabParam, EyeBlinkMinFrame, 2);
    VISIT_FIELD(NpcJabJabParam, EyeBlinkMaxFrame, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
