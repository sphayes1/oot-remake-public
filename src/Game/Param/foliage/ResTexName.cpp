#include "game/param/foliage/ResTexName.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResTexName> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResTexNameKeys {
inline constexpr char AverageColor[] = "AverageColor";
inline constexpr char MaskRateQuad[] = "MaskRateQuad";
inline constexpr char MaskRate1[] = "MaskRate1";
inline constexpr char MaskRate2[] = "MaskRate2";
}  // namespace ResTexNameKeys

namespace __attribute__((visibility("hidden"))) ResTexNameDefaults {
extern const pp::Color4f AverageColor;
extern const float MaskRateQuad;  // retail default: 0.0f (@ 0x83f0ff44)
extern const float MaskRate1;  // retail default: 0.0f (@ 0x83f0ff48)
extern const float MaskRate2;  // retail default: 0.0f (@ 0x83f0ff4c)
}  // namespace ResTexNameDefaults

pp::VisitResult ResTexName::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResTexNameKeys::Key, m##Key, &ResTexName::m##Key##Override, \
                             Index, ResTexNameDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResTexName, AverageColor, 0);
    VISIT_FIELD(ResTexName, MaskRateQuad, 1);
    VISIT_FIELD(ResTexName, MaskRate1, 2);
    VISIT_FIELD(ResTexName, MaskRate2, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
