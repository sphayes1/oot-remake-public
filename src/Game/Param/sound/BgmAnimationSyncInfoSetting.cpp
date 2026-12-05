#include "game/param/sound/BgmAnimationSyncInfoSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::BgmAnimationSyncInfoSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::BgmAnimationSyncInfoSettingSyncTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmAnimationSyncInfoSettingKeys {
inline constexpr char OffsetFrame[] = "OffsetFrame";
inline constexpr char SyncType[] = "SyncType";
inline constexpr char MarkerName[] = "MarkerName";
inline constexpr char MarkerNameHash[] = "MarkerNameHash";
}  // namespace BgmAnimationSyncInfoSettingKeys

namespace __attribute__((visibility("hidden"))) BgmAnimationSyncInfoSettingDefaults {
extern const float OffsetFrame;  // retail default: 0.0f (@ 0x83f2ff88)
extern const BgmAnimationSyncInfoSettingSyncTypeValue SyncType;
extern const sead::SafeString MarkerName;
extern const unsigned int MarkerNameHash;  // retail default: 0u (@ 0x83f2ff90)
}  // namespace BgmAnimationSyncInfoSettingDefaults

pp::VisitResult BgmAnimationSyncInfoSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BgmAnimationSyncInfoSettingKeys::Key, m##Key, &BgmAnimationSyncInfoSetting::m##Key##Override, \
                             Index, BgmAnimationSyncInfoSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BgmAnimationSyncInfoSetting, OffsetFrame, 0);
    VISIT_FIELD(BgmAnimationSyncInfoSetting, SyncType, 1);
    VISIT_FIELD(BgmAnimationSyncInfoSetting, MarkerName, 2);
    VISIT_FIELD(BgmAnimationSyncInfoSetting, MarkerNameHash, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
