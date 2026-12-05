#include "game/param/phive/ContactCollectionEntityParam.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class ContactCollectionSuperParam; }

namespace pp {
template <> struct ParamParent<phive::ContactCollectionEntityParam> { using Type = phive::ContactCollectionSuperParam; };
extern template class ParamClassInfo<phive::ContactCollectionSuperParam>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ContactCollectionEntityParamKeys {
inline constexpr char MaxSize[] = "MaxSize";
inline constexpr char MaxBodySize[] = "MaxBodySize";
inline constexpr char LayerHitMask[] = "LayerHitMask";
}  // namespace ContactCollectionEntityParamKeys

namespace __attribute__((visibility("hidden"))) ContactCollectionEntityParamDefaults {
extern const int MaxSize;  // retail default: 128 (@ 0x83f8b038)
extern const int MaxBodySize;  // retail default: 0 (@ 0x83f8b03c)
extern const sead::SafeString LayerHitMask;
}  // namespace ContactCollectionEntityParamDefaults

pp::VisitResult ContactCollectionEntityParam::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index == 0) ? 0 : 1, (pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ContactCollectionEntityParamKeys::Key, m##Key, &ContactCollectionEntityParam::m##Key##Override, \
                             Index, ContactCollectionEntityParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ContactCollectionEntityParam, MaxSize, 0);
    VISIT_FIELD(ContactCollectionEntityParam, MaxBodySize, 1);
    VISIT_FIELD(ContactCollectionEntityParam, LayerHitMask, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
