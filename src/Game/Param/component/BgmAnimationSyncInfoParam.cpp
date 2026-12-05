#include "game/param/component/BgmAnimationSyncInfoParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::BgmAnimationSyncInfoParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::BgmAnimationSyncInfoParamSyncSourceTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) BgmAnimationSyncInfoParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char SyncSourceType[] = "SyncSourceType";
inline constexpr char SyncSourceLayerSetNameHash[] = "SyncSourceLayerSetNameHash";
inline constexpr char SyncSourceSLinkKeyName[] = "SyncSourceSLinkKeyName";
inline constexpr char SyncSourceAssetName[] = "SyncSourceAssetName";
inline constexpr char DecimalPlacesValue[] = "DecimalPlacesValue";
}  // namespace BgmAnimationSyncInfoParamKeys

namespace __attribute__((visibility("hidden"))) BgmAnimationSyncInfoParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const BgmAnimationSyncInfoParamSyncSourceTypeValue SyncSourceType;
extern const unsigned int SyncSourceLayerSetNameHash;  // retail default: 465716668u (@ 0x83f14ecc)
extern const sead::SafeString SyncSourceSLinkKeyName;
extern const sead::SafeString SyncSourceAssetName;
extern const float DecimalPlacesValue;  // retail default: 1e+10f (@ 0x83f14ed0)
}  // namespace BgmAnimationSyncInfoParamDefaults

pp::VisitResult BgmAnimationSyncInfoParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, BgmAnimationSyncInfoParamKeys::Key, m##Key, &BgmAnimationSyncInfoParam::m##Key##Override, \
                             Index, BgmAnimationSyncInfoParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(BgmAnimationSyncInfoParam, SyncSourceType, 0);
    VISIT_FIELD(BgmAnimationSyncInfoParam, SyncSourceLayerSetNameHash, 1);
    VISIT_FIELD(BgmAnimationSyncInfoParam, SyncSourceSLinkKeyName, 2);
    VISIT_FIELD(BgmAnimationSyncInfoParam, SyncSourceAssetName, 3);
    VISIT_FIELD(BgmAnimationSyncInfoParam, DecimalPlacesValue, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
