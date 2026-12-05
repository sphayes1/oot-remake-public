#include "game/param/pa/DetectorAimHitInfo.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorAimHitInfo> { using Type = game::pa::DetectorParamBase; };
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorAimHitInfoKeys {
inline constexpr char IsCastEntity[] = "IsCastEntity";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char IsCastSensor[] = "IsCastSensor";
inline constexpr char LayerSensor[] = "LayerSensor";
inline constexpr char SubLayerSensor[] = "SubLayerSensor";
inline constexpr char CastRadius[] = "CastRadius";
}  // namespace DetectorAimHitInfoKeys

namespace __attribute__((visibility("hidden"))) DetectorAimHitInfoDefaults {
extern const bool IsCastEntity;  // retail default: false (@ 0x83f200c9)
extern const sead::SafeString LayerEntity;
extern const sead::SafeString SubLayerEntity;
extern const bool IsCastSensor;  // retail default: false (@ 0x83f200ca)
extern const sead::SafeString LayerSensor;
extern const sead::SafeString SubLayerSensor;
extern const float CastRadius;  // retail default: 0.0f (@ 0x83f200cc)
}  // namespace DetectorAimHitInfoDefaults

pp::VisitResult DetectorAimHitInfo::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DetectorAimHitInfoKeys::Key, m##Key, &DetectorAimHitInfo::m##Key##Override, \
                             Index, DetectorAimHitInfoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorAimHitInfo, IsCastEntity, 0);
    VISIT_FIELD(DetectorAimHitInfo, LayerEntity, 1);
    VISIT_FIELD(DetectorAimHitInfo, SubLayerEntity, 2);
    VISIT_FIELD(DetectorAimHitInfo, IsCastSensor, 3);
    VISIT_FIELD(DetectorAimHitInfo, LayerSensor, 4);
    VISIT_FIELD(DetectorAimHitInfo, SubLayerSensor, 5);
    VISIT_FIELD(DetectorAimHitInfo, CastRadius, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
