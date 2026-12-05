#include "phive/ShapeAutoCalc.h"

namespace pp {
template <> struct ParamParent<phive::ShapeAutoCalc> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeAutoCalcKeys {
inline constexpr char Volume[] = "Volume";
inline constexpr char Center[] = "Center";
inline constexpr char Tensor[] = "Tensor";
inline constexpr char Axis[] = "Axis";
inline constexpr char Max[] = "Max";
inline constexpr char Min[] = "Min";
}  // namespace ShapeAutoCalcKeys

namespace __attribute__((visibility("hidden"))) ShapeAutoCalcDefaults {
extern const float Volume;
extern const sead::Vector3f Center;
extern const sead::Vector3f Tensor;
extern const sead::Vector3f Axis;
extern const sead::Vector3f Max;
extern const sead::Vector3f Min;
}  // namespace ShapeAutoCalcDefaults

pp::VisitResult ShapeAutoCalc::vfn_18(pp::ParamVisitor& visitor) {
    using Self = ShapeAutoCalc;
    namespace keys = ShapeAutoCalcKeys;
    namespace defaults = ShapeAutoCalcDefaults;

    if (visitor.field<Self>(this, keys::Volume, mVolume, &Self::mVolumeOverride,
                            0, defaults::Volume)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Center, mCenter, &Self::mCenterOverride,
                            1, defaults::Center)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Tensor, mTensor, &Self::mTensorOverride,
                            2, defaults::Tensor)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Axis, mAxis, &Self::mAxisOverride,
                            3, defaults::Axis)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Max, mMax, &Self::mMaxOverride,
                            4, defaults::Max)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Min, mMin, &Self::mMinOverride,
                            5, defaults::Min)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
