#include "game/param/component/SoundFlapParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<game::component::SoundFlapParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SoundFlapParamKeys {
inline constexpr char IsDisableFlapUp[] = "IsDisableFlapUp";
inline constexpr char StopThreshold[] = "StopThreshold";
inline constexpr char IsEnableFallSound[] = "IsEnableFallSound";
inline constexpr char EmitInterval[] = "EmitInterval";
inline constexpr char IsMergedEmit[] = "IsMergedEmit";
inline constexpr char EmitLimitFrame[] = "EmitLimitFrame";
inline constexpr char IsEnableControllEmitPos[] = "IsEnableControllEmitPos";
inline constexpr char MaxEmitNum[] = "MaxEmitNum";
}  // namespace SoundFlapParamKeys

namespace __attribute__((visibility("hidden"))) SoundFlapParamDefaults {
extern const bool IsDisableFlapUp;  // retail default: false (@ 0x83f179f0)
extern const float StopThreshold;  // retail default: 0.0f (@ 0x83f179f4)
extern const bool IsEnableFallSound;  // retail default: false (@ 0x83f179f8)
extern const int EmitInterval;  // retail default: 0 (@ 0x83f179fc)
extern const bool IsMergedEmit;  // retail default: true (@ 0x83f17a00)
extern const float EmitLimitFrame;  // retail default: 0.0f (@ 0x83f17a04)
extern const bool IsEnableControllEmitPos;  // retail default: false (@ 0x83f17a08)
extern const int MaxEmitNum;  // retail default: 0 (@ 0x83f17a0c)
}  // namespace SoundFlapParamDefaults

pp::VisitResult SoundFlapParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 1)>(visitor, this, SoundFlapParamKeys::Key, m##Key, &SoundFlapParam::m##Key##Override, \
                             Index, SoundFlapParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SoundFlapParam, IsDisableFlapUp, 1);
    VISIT_FIELD(SoundFlapParam, StopThreshold, 2);
    VISIT_FIELD(SoundFlapParam, IsEnableFallSound, 3);
    VISIT_FIELD(SoundFlapParam, EmitInterval, 4);
    VISIT_FIELD(SoundFlapParam, IsMergedEmit, 5);
    VISIT_FIELD(SoundFlapParam, EmitLimitFrame, 6);
    VISIT_FIELD(SoundFlapParam, IsEnableControllEmitPos, 7);
    VISIT_FIELD(SoundFlapParam, MaxEmitNum, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
