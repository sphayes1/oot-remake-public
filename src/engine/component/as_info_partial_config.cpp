#include "engine/component/ASInfoPartialConfig.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoPartialConfigKeys {
inline constexpr char TargetName[] = "TargetName";
inline constexpr char BoneNumBias[] = "BoneNumBias";
inline constexpr char NumFrameController[] = "NumFrameController";
inline constexpr char NumParallelNode[] = "NumParallelNode";
inline constexpr char NumEventBuffer[] = "NumEventBuffer";
inline constexpr char NumSelfEventBuffer[] = "NumSelfEventBuffer";
inline constexpr char NumExecuteEventNodeBuffer[] = "NumExecuteEventNodeBuffer";
inline constexpr char NumResultSkeletal[] = "NumResultSkeletal";
inline constexpr char NumResultMaterial[] = "NumResultMaterial";
inline constexpr char NumResultShape[] = "NumResultShape";
inline constexpr char FolloweeName[] = "FolloweeName";
}  // namespace ASInfoPartialConfigKeys

pp::VisitResult ASInfoPartialConfig::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = ASInfoPartialConfigKeys;

    if (visitor.field(keys::TargetName, getTargetName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneNumBias, getBoneNumBias()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumFrameController, getNumFrameController()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumParallelNode, getNumParallelNode()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumEventBuffer, getNumEventBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumSelfEventBuffer, getNumSelfEventBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumExecuteEventNodeBuffer, getNumExecuteEventNodeBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumResultSkeletal, getNumResultSkeletal()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumResultMaterial, getNumResultMaterial()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumResultShape, getNumResultShape()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FolloweeName, getFolloweeName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
