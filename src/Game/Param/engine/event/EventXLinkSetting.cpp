#include "game/param/engine/event/EventXLinkSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::event::EventXLinkSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<engine::event::EventXLinkSetting>();
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) EventXLinkSettingKeys {
inline constexpr char IsCreateELink[] = "IsCreateELink";
inline constexpr char ELinkUserName[] = "ELinkUserName";
inline constexpr char IsCreateSLink[] = "IsCreateSLink";
inline constexpr char SLinkUserName[] = "SLinkUserName";
}  // namespace EventXLinkSettingKeys

namespace __attribute__((visibility("hidden"))) EventXLinkSettingDefaults {
extern const bool IsCreateELink;  // retail default: false (@ 0x83f90ffd)
extern const sead::SafeString ELinkUserName;
extern const bool IsCreateSLink;  // retail default: false (@ 0x83f90ffe)
extern const sead::SafeString SLinkUserName;
}  // namespace EventXLinkSettingDefaults

pp::VisitResult EventXLinkSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EventXLinkSettingKeys::Key, m##Key, &EventXLinkSetting::m##Key##Override, \
                             Index, EventXLinkSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EventXLinkSetting, IsCreateELink, 0);
    VISIT_FIELD(EventXLinkSetting, ELinkUserName, 1);
    VISIT_FIELD(EventXLinkSetting, IsCreateSLink, 2);
    VISIT_FIELD(EventXLinkSetting, SLinkUserName, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
