#include "game/param/npc/NpcImplementationProgress.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcImplementationProgress> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::npc::NpcImplementationProgressImplProgressTypeValue>;
extern template class TypedParam<game::npc::NpcImplementationProgressTextColorValue>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::npc::NpcImplementationProgress>();
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcImplementationProgressKeys {
inline constexpr char IsDisplayImplProgress[] = "IsDisplayImplProgress";
inline constexpr char ImplProgressType[] = "ImplProgressType";
inline constexpr char ImplProgressDisplayOffset[] = "ImplProgressDisplayOffset";
inline constexpr char TextScale[] = "TextScale";
inline constexpr char TextColor[] = "TextColor";
inline constexpr char DisplayThreshold[] = "DisplayThreshold";
inline constexpr char IsModifyDisplayLabel[] = "IsModifyDisplayLabel";
inline constexpr char TextAlignValue[] = "TextAlignValue";
inline constexpr char TextAlignRatio[] = "TextAlignRatio";
}  // namespace NpcImplementationProgressKeys

namespace __attribute__((visibility("hidden"))) NpcImplementationProgressDefaults {
extern const bool IsDisplayImplProgress;  // retail default: false (@ 0x83f248e8)
extern const NpcImplementationProgressImplProgressTypeValue ImplProgressType;
extern const sead::Vector3f ImplProgressDisplayOffset;
extern const float TextScale;  // retail default: 1.0f (@ 0x83f248fc)
extern const NpcImplementationProgressTextColorValue TextColor;
extern const float DisplayThreshold;  // retail default: 10.0f (@ 0x83f24904)
extern const bool IsModifyDisplayLabel;  // retail default: false (@ 0x83f24908)
extern const float TextAlignValue;  // retail default: 0.02f (@ 0x83f2490c)
extern const float TextAlignRatio;  // retail default: 1.0f (@ 0x83f24910)
}  // namespace NpcImplementationProgressDefaults

pp::VisitResult NpcImplementationProgress::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, NpcImplementationProgressKeys::Key, m##Key, &NpcImplementationProgress::m##Key##Override, \
                             Index, NpcImplementationProgressDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcImplementationProgress, IsDisplayImplProgress, 0);
    VISIT_FIELD(NpcImplementationProgress, ImplProgressType, 1);
    VISIT_FIELD(NpcImplementationProgress, ImplProgressDisplayOffset, 2);
    VISIT_FIELD(NpcImplementationProgress, TextScale, 3);
    VISIT_FIELD(NpcImplementationProgress, TextColor, 4);
    VISIT_FIELD(NpcImplementationProgress, DisplayThreshold, 5);
    VISIT_FIELD(NpcImplementationProgress, IsModifyDisplayLabel, 6);
    VISIT_FIELD(NpcImplementationProgress, TextAlignValue, 8);
    VISIT_FIELD(NpcImplementationProgress, TextAlignRatio, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
