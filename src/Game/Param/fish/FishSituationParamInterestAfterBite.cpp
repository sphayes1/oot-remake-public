#include "game/param/fish/FishSituationParamInterestAfterBite.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::fish::FishSituationParamInterestAfterBite> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::fish {

namespace __attribute__((visibility("hidden"))) FishSituationParamInterestAfterBiteKeys {
inline constexpr char BiteLureFrame[] = "BiteLureFrame";
inline constexpr char BiteLureFrameRndMargin[] = "BiteLureFrameRndMargin";
inline constexpr char BiteLureFrameBig[] = "BiteLureFrameBig";
inline constexpr char BiteLureFrameRndMarginBig[] = "BiteLureFrameRndMarginBig";
inline constexpr char LureReleaseAndGoFrame[] = "LureReleaseAndGoFrame";
inline constexpr char LureReleaseAndGoFrameRndMargin[] = "LureReleaseAndGoFrameRndMargin";
}  // namespace FishSituationParamInterestAfterBiteKeys

namespace __attribute__((visibility("hidden"))) FishSituationParamInterestAfterBiteDefaults {
extern const float BiteLureFrame;  // retail default: 180.0f (@ 0x83f1ec08)
extern const float BiteLureFrameRndMargin;  // retail default: 120.0f (@ 0x83f1ec0c)
extern const float BiteLureFrameBig;  // retail default: 60.0f (@ 0x83f1ec10)
extern const float BiteLureFrameRndMarginBig;  // retail default: 60.0f (@ 0x83f1ec14)
extern const float LureReleaseAndGoFrame;  // retail default: 40.0f (@ 0x83f1ec18)
extern const float LureReleaseAndGoFrameRndMargin;  // retail default: 60.0f (@ 0x83f1ec1c)
}  // namespace FishSituationParamInterestAfterBiteDefaults

pp::VisitResult FishSituationParamInterestAfterBite::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, FishSituationParamInterestAfterBiteKeys::Key, m##Key, &FishSituationParamInterestAfterBite::m##Key##Override, \
                             Index, FishSituationParamInterestAfterBiteDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FishSituationParamInterestAfterBite, BiteLureFrame, 0);
    VISIT_FIELD(FishSituationParamInterestAfterBite, BiteLureFrameRndMargin, 1);
    VISIT_FIELD(FishSituationParamInterestAfterBite, BiteLureFrameBig, 2);
    VISIT_FIELD(FishSituationParamInterestAfterBite, BiteLureFrameRndMarginBig, 3);
    VISIT_FIELD(FishSituationParamInterestAfterBite, LureReleaseAndGoFrame, 4);
    VISIT_FIELD(FishSituationParamInterestAfterBite, LureReleaseAndGoFrameRndMargin, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::fish
