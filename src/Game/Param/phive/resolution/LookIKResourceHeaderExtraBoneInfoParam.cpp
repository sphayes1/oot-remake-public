#include "game/param/phive/LookIKResourceHeaderExtraBoneInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKResourceHeaderExtraBoneInfoParamKeys {
inline constexpr char BoneName[] = "BoneName";
}  // namespace LookIKResourceHeaderExtraBoneInfoParamKeys

pp::VisitResult LookIKResourceHeaderExtraBoneInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LookIKResourceHeaderExtraBoneInfoParamKeys::BoneName, getBoneName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
