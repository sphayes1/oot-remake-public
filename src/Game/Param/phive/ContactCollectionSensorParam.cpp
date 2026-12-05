#include "game/param/phive/ContactCollectionSensorParam.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class ContactCollectionSuperParam; }

namespace pp {
template <> struct ParamParent<phive::ContactCollectionSensorParam> { using Type = phive::ContactCollectionSuperParam; };
extern template class ParamClassInfo<phive::ContactCollectionSuperParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ContactCollectionSensorParamKeys {
inline constexpr char MaxSize[] = "MaxSize";
inline constexpr char MaxBodySize[] = "MaxBodySize";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char SortTypePoint[] = "SortTypePoint";
inline constexpr char EnableTriggerCallback[] = "EnableTriggerCallback";
}  // namespace ContactCollectionSensorParamKeys

namespace __attribute__((visibility("hidden"))) ContactCollectionSensorParamDefaults {
extern const int MaxSize;  // retail default: 128 (@ 0x83f8b040)
extern const int MaxBodySize;  // retail default: 0 (@ 0x83f8b044)
extern const sead::SafeString LayerHitMask;
extern const sead::SafeString SortTypePoint;
extern const bool EnableTriggerCallback;  // retail default: false (@ 0x83f8b048)
}  // namespace ContactCollectionSensorParamDefaults

pp::VisitResult ContactCollectionSensorParam::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index == 0) ? 0 : 1, (pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ContactCollectionSensorParamKeys::Key, m##Key, &ContactCollectionSensorParam::m##Key##Override, \
                             Index, ContactCollectionSensorParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ContactCollectionSensorParam, MaxSize, 0);
    VISIT_FIELD(ContactCollectionSensorParam, MaxBodySize, 1);
    VISIT_FIELD(ContactCollectionSensorParam, LayerHitMask, 2);
    VISIT_FIELD(ContactCollectionSensorParam, SortTypePoint, 5);
    VISIT_FIELD(ContactCollectionSensorParam, EnableTriggerCallback, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
