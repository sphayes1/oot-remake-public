#include "game/param/phive/BoneChaseModifierParams.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class BoneModifierBase; }

namespace pp {
template <> struct ParamParent<phive::BoneChaseModifierParams> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneChaseModifierParamsBaseSpaceValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneChaseModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char ChaseFactor[] = "ChaseFactor";
inline constexpr char BaseDirection[] = "BaseDirection";
}  // namespace BoneChaseModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneChaseModifierParamsDefaults {
extern const BoneChaseModifierParamsBaseSpaceValue BaseSpace;
extern const float ChaseFactor;  // retail default: 0.2f (@ 0x83f89d08)
extern const sead::Vector3f BaseDirection;
}  // namespace BoneChaseModifierParamsDefaults

pp::VisitResult BoneChaseModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, BoneChaseModifierParamsKeys::Key, m##Key, &BoneChaseModifierParams::m##Key##Override, \
                             Index, BoneChaseModifierParamsDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BoneChaseModifierParams, BaseSpace, 0);
    VISIT_FIELD(BoneChaseModifierParams, ChaseFactor, 1);
    VISIT_FIELD(BoneChaseModifierParams, BaseDirection, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
