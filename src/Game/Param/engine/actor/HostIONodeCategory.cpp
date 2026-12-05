#include "game/param/engine/actor/HostIONodeCategory.h"

namespace pp {
template <> struct ParamParent<engine::actor::HostIONodeCategory> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::actor {

namespace __attribute__((visibility("hidden"))) HostIONodeCategoryKeys {
inline constexpr char HostIONodeCategory[] = "HostIONodeCategory";
inline constexpr char Meta[] = "Meta";
inline constexpr char CallbackName[] = "CallbackName";
}  // namespace HostIONodeCategoryKeys

namespace __attribute__((visibility("hidden"))) HostIONodeCategoryDefaults {
extern const sead::SafeString HostIONodeCategory;
extern const sead::SafeString Meta;
extern const sead::SafeString CallbackName;
}  // namespace HostIONodeCategoryDefaults

pp::VisitResult HostIONodeCategory::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, HostIONodeCategoryKeys::Key, m##Key, &HostIONodeCategory::m##Key##Override, \
                             Index, HostIONodeCategoryDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HostIONodeCategory, HostIONodeCategory, 0);
    VISIT_FIELD(HostIONodeCategory, Meta, 2);
    VISIT_FIELD(HostIONodeCategory, CallbackName, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::actor
