#include "game/param/enemy/DekuStickDropParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DekuStickDropParamKeys {
inline constexpr char MaxSpeedInStun[] = "MaxSpeedInStun";
inline constexpr char RotSpeedInStun[] = "RotSpeedInStun";
inline constexpr char ImpluseDirAngleDiffInStun[] = "ImpluseDirAngleDiffInStun";
inline constexpr char StartMatrixAngleDiffInStun[] = "StartMatrixAngleDiffInStun";
inline constexpr char SpeedInNotStun[] = "SpeedInNotStun";
inline constexpr char RotSpeedInNotStun[] = "RotSpeedInNotStun";
inline constexpr char ImpluseDirAngleDiffInNotStun[] = "ImpluseDirAngleDiffInNotStun";
inline constexpr char StartMatrixAngleDiffInNotStun[] = "StartMatrixAngleDiffInNotStun";
}  // namespace DekuStickDropParamKeys

pp::VisitResult DekuStickDropParam::vfn_19(pp::ValueVisitor& visitor) {
#define VISIT_VALUE(Key) \
    if (visitor.field(DekuStickDropParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(MaxSpeedInStun);
    VISIT_VALUE(RotSpeedInStun);
    VISIT_VALUE(ImpluseDirAngleDiffInStun);
    VISIT_VALUE(StartMatrixAngleDiffInStun);
    VISIT_VALUE(SpeedInNotStun);
    VISIT_VALUE(RotSpeedInNotStun);
    VISIT_VALUE(ImpluseDirAngleDiffInNotStun);
    VISIT_VALUE(StartMatrixAngleDiffInNotStun);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
