#include "game/param/perception/ConstantEmitterParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::perception::ConstantEmitterParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::perception::ConstantEmitterParamTerrorEmitMethodValue>;
extern template class TypedParam<game::perception::ConstantEmitterParamTerrorTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) ConstantEmitterParamKeys {
inline constexpr char TerrorEmitMethod[] = "TerrorEmitMethod";
inline constexpr char TerrorType[] = "TerrorType";
inline constexpr char TerrorLevel[] = "TerrorLevel";
inline constexpr char TerrorLevelClamp[] = "TerrorLevelClamp";
inline constexpr char TerrorRadiusOffset[] = "TerrorRadiusOffset";
inline constexpr char CombinedTerrorRadiusScale[] = "CombinedTerrorRadiusScale";
inline constexpr char TerrorOffset[] = "TerrorOffset";
inline constexpr char IsEmitNoise[] = "IsEmitNoise";
inline constexpr char IsLoudNoise[] = "IsLoudNoise";
inline constexpr char NoiseLevel[] = "NoiseLevel";
}  // namespace ConstantEmitterParamKeys

namespace __attribute__((visibility("hidden"))) ConstantEmitterParamDefaults {
extern const ConstantEmitterParamTerrorEmitMethodValue TerrorEmitMethod;
extern const ConstantEmitterParamTerrorTypeValue TerrorType;
extern const float TerrorLevel;  // retail default: 2.0f (@ 0x83f29aec)
extern const float TerrorLevelClamp;  // retail default: 3.0f (@ 0x83f29af0)
extern const float TerrorRadiusOffset;  // retail default: 5.0f (@ 0x83f29af4)
extern const float CombinedTerrorRadiusScale;  // retail default: 1.0f (@ 0x83f29af8)
extern const sead::Vector3f TerrorOffset;
extern const bool IsEmitNoise;  // retail default: false (@ 0x83f29b08)
extern const bool IsLoudNoise;  // retail default: false (@ 0x83f29b09)
extern const float NoiseLevel;  // retail default: 0.0f (@ 0x83f29b0c)
}  // namespace ConstantEmitterParamDefaults

pp::VisitResult ConstantEmitterParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ConstantEmitterParamKeys::Key, m##Key, &ConstantEmitterParam::m##Key##Override, \
                             Index, ConstantEmitterParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConstantEmitterParam, TerrorEmitMethod, 0);
    VISIT_FIELD(ConstantEmitterParam, TerrorType, 1);
    VISIT_FIELD(ConstantEmitterParam, TerrorLevel, 2);
    VISIT_FIELD(ConstantEmitterParam, TerrorLevelClamp, 3);
    VISIT_FIELD(ConstantEmitterParam, TerrorRadiusOffset, 4);
    VISIT_FIELD(ConstantEmitterParam, CombinedTerrorRadiusScale, 5);
    VISIT_FIELD(ConstantEmitterParam, TerrorOffset, 6);
    VISIT_FIELD(ConstantEmitterParam, IsEmitNoise, 7);
    VISIT_FIELD(ConstantEmitterParam, IsLoudNoise, 8);
    VISIT_FIELD(ConstantEmitterParam, NoiseLevel, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
