#include "game/param/npc/GhostNoCalcSkipModelAlphaProcParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::GhostNoCalcSkipModelAlphaProcParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::npc::GhostNoCalcSkipModelAlphaProcParam>();
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) GhostNoCalcSkipModelAlphaProcParamKeys {
inline constexpr char ModelAlphaZeroDistFromCamera[] = "ModelAlphaZeroDistFromCamera";
inline constexpr char IsUseAddtionalModelAlphaZero[] = "IsUseAddtionalModelAlphaZero";
inline constexpr char AddModelAlphaZeroDistFromCamera[] = "AddModelAlphaZeroDistFromCamera";
}  // namespace GhostNoCalcSkipModelAlphaProcParamKeys

namespace __attribute__((visibility("hidden"))) GhostNoCalcSkipModelAlphaProcParamDefaults {
extern const float ModelAlphaZeroDistFromCamera;  // retail default: 1.5f (@ 0x83f246a4)
extern const bool IsUseAddtionalModelAlphaZero;  // retail default: true (@ 0x83f246a8)
extern const float AddModelAlphaZeroDistFromCamera;  // retail default: 1.5f (@ 0x83f246ac)
}  // namespace GhostNoCalcSkipModelAlphaProcParamDefaults

pp::VisitResult GhostNoCalcSkipModelAlphaProcParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GhostNoCalcSkipModelAlphaProcParamKeys::Key, m##Key, &GhostNoCalcSkipModelAlphaProcParam::m##Key##Override, \
                             Index, GhostNoCalcSkipModelAlphaProcParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GhostNoCalcSkipModelAlphaProcParam, ModelAlphaZeroDistFromCamera, 0);
    VISIT_FIELD(GhostNoCalcSkipModelAlphaProcParam, IsUseAddtionalModelAlphaZero, 1);
    VISIT_FIELD(GhostNoCalcSkipModelAlphaProcParam, AddModelAlphaZeroDistFromCamera, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
