#include "game/param/phive/ShapeUnitCharacterPrismParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class ShapeUnitPrimitiveSuperParam; }

namespace pp {
template <> struct ParamParent<phive::ShapeUnitCharacterPrismParam> { using Type = phive::ShapeUnitPrimitiveSuperParam; };
extern template class ParamClassInfo<phive::ShapeUnitPrimitiveSuperParam>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitCharacterPrismParamKeys {
inline constexpr char Radius[] = "Radius";
inline constexpr char HeightStep[] = "HeightStep";
inline constexpr char HeightShoulder[] = "HeightShoulder";
inline constexpr char HeightHead[] = "HeightHead";
}  // namespace ShapeUnitCharacterPrismParamKeys

namespace __attribute__((visibility("hidden"))) ShapeUnitCharacterPrismParamDefaults {
extern const float Radius;  // retail default: 0.5f (@ 0x83f8bd08)
extern const float HeightStep;  // retail default: 0.5f (@ 0x83f8bd0c)
extern const float HeightShoulder;  // retail default: 1.5f (@ 0x83f8bd10)
extern const float HeightHead;  // retail default: 2.0f (@ 0x83f8bd14)
}  // namespace ShapeUnitCharacterPrismParamDefaults

pp::VisitResult ShapeUnitCharacterPrismParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ShapeUnitCharacterPrismParamKeys::Key, m##Key, &ShapeUnitCharacterPrismParam::m##Key##Override, \
                             Index, ShapeUnitCharacterPrismParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShapeUnitCharacterPrismParam, Radius, 0);
    VISIT_FIELD(ShapeUnitCharacterPrismParam, HeightStep, 1);
    VISIT_FIELD(ShapeUnitCharacterPrismParam, HeightShoulder, 2);
    VISIT_FIELD(ShapeUnitCharacterPrismParam, HeightHead, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
