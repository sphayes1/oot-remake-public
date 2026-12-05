#include "game/param/component/SheathParam.h"
#include "pp/ppParamVisitProfile.h"

namespace game::component { class StaticEquipmentParam; }

namespace pp {
template <> struct ParamParent<game::component::SheathParam> { using Type = game::component::StaticEquipmentParam; };
extern template class ParamClassInfo<game::component::StaticEquipmentParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SheathParamKeys {
inline constexpr char IsQuiver[] = "IsQuiver";
inline constexpr char SheathTransOffset[] = "SheathTransOffset";
inline constexpr char SheathRotateOffset[] = "SheathRotateOffset";
inline constexpr char BindBoneName[] = "BindBoneName";
inline constexpr char IsOnlyExist[] = "IsOnlyExist";
}  // namespace SheathParamKeys

namespace __attribute__((visibility("hidden"))) SheathParamDefaults {
extern const bool IsQuiver;  // retail default: false (@ 0x83f174c0)
extern const sead::Vector3f SheathTransOffset;
extern const sead::Vector3f SheathRotateOffset;
extern const sead::SafeString BindBoneName;
extern const bool IsOnlyExist;  // retail default: false (@ 0x83f174dc)
}  // namespace SheathParamDefaults

pp::VisitResult SheathParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, SheathParamKeys::Key, m##Key, &SheathParam::m##Key##Override, \
                             Index, SheathParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SheathParam, IsQuiver, 0);
    VISIT_FIELD(SheathParam, SheathTransOffset, 1);
    VISIT_FIELD(SheathParam, SheathRotateOffset, 2);
    VISIT_FIELD(SheathParam, BindBoneName, 3);
    VISIT_FIELD(SheathParam, IsOnlyExist, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
