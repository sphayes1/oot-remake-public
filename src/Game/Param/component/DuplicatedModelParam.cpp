#include "game/param/component/DuplicatedModelParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::DuplicatedModelParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) DuplicatedModelParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char DuplicatedModelNum[] = "DuplicatedModelNum";
inline constexpr char IsUseLight[] = "IsUseLight";
inline constexpr char LightColor[] = "LightColor";
inline constexpr char LightIntensity[] = "LightIntensity";
inline constexpr char LightSourceRadius[] = "LightSourceRadius";
}  // namespace DuplicatedModelParamKeys

namespace __attribute__((visibility("hidden"))) DuplicatedModelParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const int DuplicatedModelNum;  // retail default: 0 (@ 0x83f15590)
extern const bool IsUseLight;  // retail default: false (@ 0x83f15594)
extern const pp::Color4f LightColor;
extern const float LightIntensity;  // retail default: 1.0f (@ 0x83f155a8)
extern const float LightSourceRadius;  // retail default: 1.0f (@ 0x83f155ac)
}  // namespace DuplicatedModelParamDefaults

pp::VisitResult DuplicatedModelParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, DuplicatedModelParamKeys::Key, m##Key, &DuplicatedModelParam::m##Key##Override, \
                             Index, DuplicatedModelParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(DuplicatedModelParam, DuplicatedModelNum, 0);
    VISIT_FIELD(DuplicatedModelParam, IsUseLight, 1);
    VISIT_FIELD(DuplicatedModelParam, LightColor, 2);
    VISIT_FIELD(DuplicatedModelParam, LightIntensity, 3);
    VISIT_FIELD(DuplicatedModelParam, LightSourceRadius, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
