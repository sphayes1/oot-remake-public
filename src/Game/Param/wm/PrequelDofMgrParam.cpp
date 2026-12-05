#include "game/param/wm/PrequelDofMgrParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::wm::PrequelDofMgrParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) PrequelDofMgrParamKeys {
inline constexpr char DefaultDist[] = "DefaultDist";
inline constexpr char DefaultF[] = "DefaultF";
inline constexpr char DefaultBlur[] = "DefaultBlur";
inline constexpr char IsEnableDofFarCancel[] = "IsEnableDofFarCancel";
}  // namespace PrequelDofMgrParamKeys

namespace __attribute__((visibility("hidden"))) PrequelDofMgrParamDefaults {
extern const float DefaultDist;  // retail default: 0.0f (@ 0x83f37b78)
extern const float DefaultF;  // retail default: 0.0f (@ 0x83f37b7c)
extern const float DefaultBlur;  // retail default: 0.0f (@ 0x83f37b80)
extern const bool IsEnableDofFarCancel;  // retail default: false (@ 0x83f37b84)
}  // namespace PrequelDofMgrParamDefaults

pp::VisitResult PrequelDofMgrParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, PrequelDofMgrParamKeys::Key, m##Key, &PrequelDofMgrParam::m##Key##Override, \
                             Index, PrequelDofMgrParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PrequelDofMgrParam, DefaultDist, 0);
    VISIT_FIELD(PrequelDofMgrParam, DefaultF, 1);
    VISIT_FIELD(PrequelDofMgrParam, DefaultBlur, 2);
    VISIT_FIELD(PrequelDofMgrParam, IsEnableDofFarCancel, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
