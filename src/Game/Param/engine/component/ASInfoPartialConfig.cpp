#include "game/param/engine/component/ASInfoPartialConfig.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::component::ASInfoPartialConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) ASInfoPartialConfigDefaults {
extern const sead::SafeString TargetName;
extern const int BoneNumBias;  // retail default: 0 (@ 0x83f90918)
extern const int NumFrameController;  // retail default: -1 (@ 0x83f9091c)
extern const int NumParallelNode;  // retail default: -1 (@ 0x83f90920)
extern const int NumEventBuffer;  // retail default: -1 (@ 0x83f90924)
extern const int NumSelfEventBuffer;  // retail default: -1 (@ 0x83f90928)
extern const int NumExecuteEventNodeBuffer;  // retail default: -1 (@ 0x83f9092c)
extern const int NumResultSkeletal;  // retail default: -1 (@ 0x83f90930)
extern const int NumResultMaterial;  // retail default: -1 (@ 0x83f90934)
extern const int NumResultShape;  // retail default: -1 (@ 0x83f90938)
extern const sead::SafeString FolloweeName;
}  // namespace ASInfoPartialConfigDefaults

pp::VisitResult ASInfoPartialConfig::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ASInfoPartialConfigKeys::Key, m##Key, &ASInfoPartialConfig::m##Key##Override, \
                             Index, ASInfoPartialConfigDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ASInfoPartialConfig, TargetName, 0);
    VISIT_FIELD(ASInfoPartialConfig, BoneNumBias, 1);
    VISIT_FIELD(ASInfoPartialConfig, NumFrameController, 2);
    VISIT_FIELD(ASInfoPartialConfig, NumParallelNode, 3);
    VISIT_FIELD(ASInfoPartialConfig, NumEventBuffer, 4);
    VISIT_FIELD(ASInfoPartialConfig, NumSelfEventBuffer, 5);
    VISIT_FIELD(ASInfoPartialConfig, NumExecuteEventNodeBuffer, 6);
    VISIT_FIELD(ASInfoPartialConfig, NumResultSkeletal, 7);
    VISIT_FIELD(ASInfoPartialConfig, NumResultMaterial, 8);
    VISIT_FIELD(ASInfoPartialConfig, NumResultShape, 9);
    VISIT_FIELD(ASInfoPartialConfig, FolloweeName, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
