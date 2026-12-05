#include "game/param/pa/CastQuerySettingParamBase.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::pa::CastQuerySettingParamBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::pa::CastQuerySettingParamBaseCastQueryOperationValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) CastQuerySettingParamBaseKeys {
inline constexpr char IsUseMainRigidBody[] = "IsUseMainRigidBody";
inline constexpr char OptionalSelfLayer[] = "OptionalSelfLayer";
inline constexpr char OptionalSelfSubLayer[] = "OptionalSelfSubLayer";
inline constexpr char OptionalEnableLayerHitMask[] = "OptionalEnableLayerHitMask";
inline constexpr char EnableHitOverlap[] = "EnableHitOverlap";
inline constexpr char CastQueryOperation[] = "CastQueryOperation";
}  // namespace CastQuerySettingParamBaseKeys

namespace __attribute__((visibility("hidden"))) CastQuerySettingParamBaseDefaults {
extern const bool IsUseMainRigidBody;  // retail default: true (@ 0x83f200a8)
extern const sead::SafeString OptionalSelfLayer;
extern const sead::SafeString OptionalSelfSubLayer;
extern const sead::SafeString OptionalEnableLayerHitMask;
extern const bool EnableHitOverlap;  // retail default: false (@ 0x83f200a9)
extern const CastQuerySettingParamBaseCastQueryOperationValue CastQueryOperation;
}  // namespace CastQuerySettingParamBaseDefaults

pp::VisitResult CastQuerySettingParamBase::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CastQuerySettingParamBaseKeys::Key, m##Key, &CastQuerySettingParamBase::m##Key##Override, \
                             Index, CastQuerySettingParamBaseDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CastQuerySettingParamBase, IsUseMainRigidBody, 0);
    VISIT_FIELD(CastQuerySettingParamBase, OptionalSelfLayer, 1);
    VISIT_FIELD(CastQuerySettingParamBase, OptionalSelfSubLayer, 2);
    VISIT_FIELD(CastQuerySettingParamBase, OptionalEnableLayerHitMask, 3);
    VISIT_FIELD(CastQuerySettingParamBase, EnableHitOverlap, 4);
    VISIT_FIELD(CastQuerySettingParamBase, CastQueryOperation, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
