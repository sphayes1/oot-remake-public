#include "game/param/perception/ConstantEmitterParam.h"

namespace pp {
extern template class TypedParam<game::perception::ConstantEmitterParamTerrorEmitMethodValue>;
extern template class TypedParam<game::perception::ConstantEmitterParamTerrorTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<bool>;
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

pp::VisitResult ConstantEmitterParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConstantEmitterParamKeys::TerrorEmitMethod, getTerrorEmitMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstantEmitterParamKeys::TerrorType, getTerrorType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstantEmitterParamKeys::TerrorLevel, getTerrorLevel()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstantEmitterParamKeys::TerrorLevelClamp, getTerrorLevelClamp()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstantEmitterParamKeys::TerrorRadiusOffset, getTerrorRadiusOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstantEmitterParamKeys::CombinedTerrorRadiusScale, getCombinedTerrorRadiusScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstantEmitterParamKeys::TerrorOffset, getTerrorOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstantEmitterParamKeys::IsEmitNoise, getIsEmitNoise()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstantEmitterParamKeys::IsLoudNoise, getIsLoudNoise()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstantEmitterParamKeys::NoiseLevel, getNoiseLevel()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
