#include "game/param/foliage/ResLodSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResLodSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResLodSettingKeys {
inline constexpr char Dist_Undergrowth0[] = "Dist_Undergrowth0";
inline constexpr char Dist_Undergrowth1[] = "Dist_Undergrowth1";
inline constexpr char Dist_Ornament[] = "Dist_Ornament";
inline constexpr char Dist_LowTreeShootLeaf[] = "Dist_LowTreeShootLeaf";
inline constexpr char Dist_LowTreeShadow[] = "Dist_LowTreeShadow";
inline constexpr char Dist_LowTree[] = "Dist_LowTree";
inline constexpr char Range_LowTree01[] = "Range_LowTree01";
inline constexpr char Range_LowTree12[] = "Range_LowTree12";
inline constexpr char Turf_1PolyLen[] = "Turf_1PolyLen";
}  // namespace ResLodSettingKeys

namespace __attribute__((visibility("hidden"))) ResLodSettingDefaults {
extern const float Dist_Undergrowth0;  // retail default: 40.0f (@ 0x83f0fd38)
extern const float Dist_Undergrowth1;  // retail default: 60.0f (@ 0x83f0fd3c)
extern const float Dist_Ornament;  // retail default: 35.0f (@ 0x83f0fd40)
extern const float Dist_LowTreeShootLeaf;  // retail default: 30.0f (@ 0x83f0fd44)
extern const float Dist_LowTreeShadow;  // retail default: 40.0f (@ 0x83f0fd48)
extern const float Dist_LowTree;  // retail default: 135.0f (@ 0x83f0fd4c)
extern const float Range_LowTree01;  // retail default: 10.0f (@ 0x83f0fd50)
extern const float Range_LowTree12;  // retail default: 45.0f (@ 0x83f0fd54)
extern const float Turf_1PolyLen;  // retail default: 0.3f (@ 0x83f0fd58)
}  // namespace ResLodSettingDefaults

pp::VisitResult ResLodSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResLodSettingKeys::Key, m##Key, &ResLodSetting::m##Key##Override, \
                             Index, ResLodSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResLodSetting, Dist_Undergrowth0, 0);
    VISIT_FIELD(ResLodSetting, Dist_Undergrowth1, 1);
    VISIT_FIELD(ResLodSetting, Dist_Ornament, 2);
    VISIT_FIELD(ResLodSetting, Dist_LowTreeShootLeaf, 3);
    VISIT_FIELD(ResLodSetting, Dist_LowTreeShadow, 4);
    VISIT_FIELD(ResLodSetting, Dist_LowTree, 5);
    VISIT_FIELD(ResLodSetting, Range_LowTree01, 6);
    VISIT_FIELD(ResLodSetting, Range_LowTree12, 7);
    VISIT_FIELD(ResLodSetting, Turf_1PolyLen, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
