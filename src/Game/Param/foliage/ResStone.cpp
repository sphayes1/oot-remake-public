#include "game/param/foliage/ResStone.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResStone> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResStoneKeys {
inline constexpr char StoneTexName[] = "StoneTexName";
inline constexpr char ColorScale[] = "ColorScale";
inline constexpr char ColorAdjust[] = "ColorAdjust";
inline constexpr char ColorDiffPlus[] = "ColorDiffPlus";
inline constexpr char ColorDiffMinus[] = "ColorDiffMinus";
inline constexpr char RghScale[] = "RghScale";
inline constexpr char Metalness[] = "Metalness";
inline constexpr char WidthRate[] = "WidthRate";
inline constexpr char WidthRateRange[] = "WidthRateRange";
inline constexpr char HeightRate[] = "HeightRate";
inline constexpr char HeightRateRange[] = "HeightRateRange";
inline constexpr char VtxTransRange[] = "VtxTransRange";
}  // namespace ResStoneKeys

namespace __attribute__((visibility("hidden"))) ResStoneDefaults {
extern const sead::SafeString StoneTexName;
extern const float ColorScale;  // retail default: 1.0f (@ 0x83f0fefc)
extern const pp::Color4f ColorAdjust;
extern const float ColorDiffPlus;  // retail default: 0.0f (@ 0x83f0ff10)
extern const float ColorDiffMinus;  // retail default: 0.0f (@ 0x83f0ff14)
extern const float RghScale;  // retail default: 1.0f (@ 0x83f0ff18)
extern const float Metalness;  // retail default: 0.0f (@ 0x83f0ff1c)
extern const float WidthRate;  // retail default: 1.0f (@ 0x83f0ff20)
extern const float WidthRateRange;  // retail default: 0.0f (@ 0x83f0ff24)
extern const float HeightRate;  // retail default: 0.3f (@ 0x83f0ff28)
extern const float HeightRateRange;  // retail default: 0.0f (@ 0x83f0ff2c)
extern const float VtxTransRange;  // retail default: 0.25f (@ 0x83f0ff30)
}  // namespace ResStoneDefaults

pp::VisitResult ResStone::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResStoneKeys::Key, m##Key, &ResStone::m##Key##Override, \
                             Index, ResStoneDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResStone, StoneTexName, 0);
    VISIT_FIELD(ResStone, ColorScale, 1);
    VISIT_FIELD(ResStone, ColorAdjust, 2);
    VISIT_FIELD(ResStone, ColorDiffPlus, 3);
    VISIT_FIELD(ResStone, ColorDiffMinus, 4);
    VISIT_FIELD(ResStone, RghScale, 5);
    VISIT_FIELD(ResStone, Metalness, 6);
    VISIT_FIELD(ResStone, WidthRate, 7);
    VISIT_FIELD(ResStone, WidthRateRange, 8);
    VISIT_FIELD(ResStone, HeightRate, 9);
    VISIT_FIELD(ResStone, HeightRateRange, 10);
    VISIT_FIELD(ResStone, VtxTransRange, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
